#include <stdio.h>

int main(void)
{
    char name[50];
    int n, indexBlock, blocks[100];

    printf("Enter file name: ");
    scanf("%49s",name);
    printf("Enter index block: ");
    scanf("%d",&indexBlock);
    printf("Enter number of data blocks: ");
    scanf("%d",&n);

    printf("Enter data block numbers: ");
    for(int i=0;i<n;i++) scanf("%d",&blocks[i]);

    printf("\nFile Name: %s\n",name);
    printf("Index Block: %d\n",indexBlock);
    printf("Data Blocks: ");

    for(int i=0;i<n;i++)
        printf("%d%s",blocks[i],(i==n-1)?"":" -> ");
    printf("\n");

    return 0;
}
