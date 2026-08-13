#include <stdio.h>
#include <string.h>

int main(void)
{
    char files[20][50], name[50];
    int count=0, choice;

    do{
        printf("\n1.Create File  2.Delete File  3.Search File  4.Display  5.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        if(choice==1){
            if(count<20){
                printf("Enter file name: ");
                scanf("%49s",files[count++]);
                printf("File created\n");
            }
        }else if(choice==2){
            printf("Enter file name: ");
            scanf("%49s",name);
            int found=-1;
            for(int i=0;i<count;i++)
                if(strcmp(files[i],name)==0){ found=i; break; }
            if(found==-1) printf("File not found\n");
            else{
                for(int i=found;i<count-1;i++)
                    strcpy(files[i],files[i+1]);
                count--;
                printf("File deleted\n");
            }
        }else if(choice==3){
            printf("Enter file name: ");
            scanf("%49s",name);
            int found=0;
            for(int i=0;i<count;i++)
                if(strcmp(files[i],name)==0) found=1;
            printf(found ? "File is found\n" : "File not found\n");
        }else if(choice==4){
            if(count==0) printf("Directory Empty\n");
            else{
                printf("The Files are:");
                for(int i=0;i<count;i++) printf(" %s",files[i]);
                printf("\n");
            }
        }
    }while(choice!=5);

    return 0;
}
