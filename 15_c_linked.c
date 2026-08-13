#include <stdio.h>

int main(void)
{
    char name[50];
    int start, end, n, block[100];

    printf("Enter file name: ");
    scanf("%49s",name);
    printf("Enter starting block: ");
    scanf("%d",&start);
    printf("Enter number of intermediate blocks: ");
    scanf("%d",&n);

    printf("Enter intermediate blocks: ");
    for(int i=0;i<n;i++) scanf("%d",&block[i]);

    printf("Enter ending block: ");
    scanf("%d",&end);

    printf("\nFile Name\tStart\tEnd\n");
    printf("%s\t\t%d\t%d\n",name,start,end);

    printf("Linked allocation: %d",start);
    for(int i=0;i<n;i++)
        printf(" -> %d",block[i]);
    printf(" -> %d\n",end);

    return 0;
}
