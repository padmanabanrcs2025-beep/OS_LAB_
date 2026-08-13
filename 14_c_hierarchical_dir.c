#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    char name[30];
    int isDir;
    int count;
    struct Node *child[10];
} Node;

Node *createNode(const char *prompt)
{
    Node *n = malloc(sizeof(Node));
    printf("%s",prompt);
    scanf("%29s",n->name);

    printf("Enter 1 for directory, 0 for file: ");
    scanf("%d",&n->isDir);

    n->count=0;
    if(n->isDir){
        printf("Enter number of children: ");
        scanf("%d",&n->count);
        for(int i=0;i<n->count;i++)
            n->child[i]=createNode("Enter child name: ");
    }
    return n;
}

void display(Node *root,int level)
{
    for(int i=0;i<level;i++) printf("  ");
    printf("%s%s\n",root->name,root->isDir?"/":"");

    for(int i=0;i<root->count;i++)
        display(root->child[i],level+1);
}

void freeTree(Node *root)
{
    for(int i=0;i<root->count;i++) freeTree(root->child[i]);
    free(root);
}

int main(void)
{
    printf("Create hierarchical directory tree\n");
    Node *root=createNode("Enter root name: ");

    printf("\nDirectory Tree:\n");
    display(root,0);

    freeTree(root);
    return 0;
}
