#include <stdio.h>

int main(void)
{
    int n,f,pages[100],frame[20],freq[20],age[20];
    int faults=0,timer=0;

    printf("Enter number of pages: ");
    scanf("%d",&n);
    printf("Enter reference string: ");
    for(int i=0;i<n;i++) scanf("%d",&pages[i]);

    printf("Enter number of frames: ");
    scanf("%d",&f);

    for(int i=0;i<f;i++){
        frame[i]=-1;
        freq[i]=0;
        age[i]=0;
    }

    for(int i=0;i<n;i++){
        timer++;
        int pos=-1;

        for(int j=0;j<f;j++)
            if(frame[j]==pages[i]) pos=j;

        if(pos!=-1){
            freq[pos]++;
            age[pos]=timer;
        }else{
            for(int j=0;j<f;j++)
                if(frame[j]==-1){ pos=j; break; }

            if(pos==-1){
                pos=0;
                for(int j=1;j<f;j++)
                    if(freq[j]<freq[pos] ||
                       (freq[j]==freq[pos] && age[j]<age[pos]))
                        pos=j;
            }

            frame[pos]=pages[i];
            freq[pos]=1;
            age[pos]=timer;
            faults++;
        }

        for(int j=0;j<f;j++) printf("%d\t",frame[j]);
        printf("\n");
    }

    printf("Total Page Faults = %d\n",faults);
    return 0;
}
