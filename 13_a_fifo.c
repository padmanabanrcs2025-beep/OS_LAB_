#include <stdio.h>

int main(void)
{
    int n, frames, ref[100], frame[20], faults=0, next=0;

    printf("Enter number of pages: ");
    scanf("%d",&n);

    printf("Enter reference string: ");
    for(int i=0;i<n;i++) scanf("%d",&ref[i]);

    printf("Enter number of frames: ");
    scanf("%d",&frames);

    for(int i=0;i<frames;i++) frame[i]=-1;

    printf("\nReference\tFrames\n");

    for(int i=0;i<n;i++){
        int hit=0;
        for(int j=0;j<frames;j++)
            if(frame[j]==ref[i]) hit=1;

        if(!hit){
            frame[next]=ref[i];
            next=(next+1)%frames;
            faults++;
        }

        printf("%d\t\t",ref[i]);
        for(int j=0;j<frames;j++) printf("%d ",frame[j]);
        printf("\n");
    }

    printf("Total Page Faults = %d\n",faults);
    return 0;
}
