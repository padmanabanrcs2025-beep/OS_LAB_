#include <stdio.h>
#include <string.h>

typedef struct {
    char name[30];
    char files[20][30];
    int count;
} Directory;

int main(void)
{
    Directory dir[10];
    int dcount=0, choice;
    char dname[30], fname[30];

    do{
        printf("\n1.Create Directory 2.Create File 3.Delete File\n");
        printf("4.Search File 5.Display 6.Exit\nEnter choice: ");
        scanf("%d",&choice);

        if(choice==1){
            printf("Enter directory name: ");
            scanf("%29s",dir[dcount].name);
            dir[dcount].count=0;
            dcount++;
            printf("Directory created\n");
        }else if(choice==2){
            printf("Enter directory name: ");
            scanf("%29s",dname);
            int i;
            for(i=0;i<dcount;i++)
                if(strcmp(dname,dir[i].name)==0) break;
            if(i==dcount) printf("Directory not found\n");
            else{
                printf("Enter file name: ");
                scanf("%29s",dir[i].files[dir[i].count++]);
                printf("File created\n");
            }
        }else if(choice==3){
            printf("Enter directory name: ");
            scanf("%29s",dname);
            printf("Enter file name: ");
            scanf("%29s",fname);
            int i,k,found=0;
            for(i=0;i<dcount;i++)
                if(strcmp(dname,dir[i].name)==0){
                    for(k=0;k<dir[i].count;k++)
                        if(strcmp(fname,dir[i].files[k])==0){
                            for(int j=k;j<dir[i].count-1;j++)
                                strcpy(dir[i].files[j],dir[i].files[j+1]);
                            dir[i].count--; found=1; break;
                        }
                }
            printf(found ? "File deleted\n" : "File not found\n");
        }else if(choice==4){
            printf("Enter directory name: ");
            scanf("%29s",dname);
            printf("Enter file name: ");
            scanf("%29s",fname);
            int found=0;
            for(int i=0;i<dcount;i++)
                if(strcmp(dname,dir[i].name)==0)
                    for(int j=0;j<dir[i].count;j++)
                        if(strcmp(fname,dir[i].files[j])==0) found=1;
            printf(found ? "File is found\n" : "File not found\n");
        }else if(choice==5){
            for(int i=0;i<dcount;i++){
                printf("%s:",dir[i].name);
                for(int j=0;j<dir[i].count;j++) printf(" %s",dir[i].files[j]);
                printf("\n");
            }
        }
    }while(choice!=6);

    return 0;
}
