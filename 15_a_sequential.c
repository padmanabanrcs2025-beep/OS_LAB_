#include <stdio.h>

int main(void)
{
    char name[50];
    int sizeKB, blockSize, start;

    printf("Enter file name: ");
    scanf("%49s",name);
    printf("Enter file size in KB: ");
    scanf("%d",&sizeKB);
    printf("Enter block size in bytes: ");
    scanf("%d",&blockSize);
    printf("Enter starting block: ");
    scanf("%d",&start);

    int blocks=(sizeKB*1024 + blockSize-1)/blockSize;

    printf("\nFile Name\tStart\tNBlocks\tBlocks\n");
    printf("%s\t\t%d\t%d\t",name,start,blocks);

    for(int i=0;i<blocks;i++)
        printf("%d%s",start+i,(i==blocks-1)?"":"->");
    printf("\n");

    return 0;
}
