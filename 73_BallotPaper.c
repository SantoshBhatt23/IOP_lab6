//program to read votes casted on a ballot paper and count total votes for each candidates and also no of spoilt ballot.
#include <stdio.h>
int main()
{
    int n;
    int NumVoted;
    int varCount[6] = {0,0,0,0,0,0};
    printf("no of voters: ");
    scanf("%d",&n);

    for(int i = 0 ; i < n ;i++)
    {
        printf("cast your vote : ");
        scanf("%d",&NumVoted);
        if(NumVoted==1) varCount[0]++;
        else if(NumVoted == 2) varCount[1]++;
        else if(NumVoted == 3) varCount[2]++;
        else if(NumVoted==4) varCount[3]++;
        else if(NumVoted == 5) varCount[4]++;
        else varCount[5]++;
    }

    printf("final results : \n");
    for(int i = 0 ; i<=4 ; i++){
        printf("Votes on Candidate %d = %d:\n",i+1,varCount[i]);
    }
    printf("Spoiled Votes: %d\n",varCount[5]);
}