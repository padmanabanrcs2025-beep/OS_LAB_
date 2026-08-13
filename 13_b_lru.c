#include <stdio.h>

int findLRU(int time[], int n)
{
    int pos=0;
    for(int i=1;i<n;i++)
        if(time[i]<time[pos]) pos=i;
    return pos;
}

int main(void)
{
    int f,pages[100],frame[20],time[20];
    int counter=0,faults=0;

    printf("Enter number of frames: ");
    scanf("%d",&f);
    printf("Enter number of pages: ");
    int n; scanf("%d",&n);

    printf("Enter reference string: ");
    for(int i=0;i<n;i++) scanf("%d",&pages[i]);

    for(int i=0;i<f;i++){ frame[i]=-1; time[i]=0; }

    for(int i=0;i<n;i++){
        int hit=-1;
        for(int j=0;j<f;j++)
            if(frame[j]==pages[i]) hit=j;

        counter++;

        if(hit!=-1){
            time[hit]=counter;
        }else{
            int pos=-1;
            for(int j=0;j<f;j++)
                if(frame[j]==-1){ pos=j; break; }

            if(pos==-1) pos=findLRU(time,f);

            frame[pos]=pages[i];
            time[pos]=counter;
            faults++;
        }

        for(int j=0;j<f;j++) printf("%d\t",frame[j]);
        printf("\n");
    }

    printf("Total Page Faults = %d\n",faults);
    return 0;
}
