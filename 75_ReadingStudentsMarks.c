//Program to read data of 10 student , calculate total marks , find one with maximum total marks , find max marks in each subj and rollno who obt it
#include <stdio.h>
int main()
{
    int data[10][4];
    //Reading data of 10 students.
    for(int i = 0 ; i< 10 ; i++)
    {
        for(int j = 0 ; j < 4 ; j++)
        {
            if(j==0) printf("Enter RollNo: ");
            else if(j==1) printf("Marks obatained in Subject 1: ");
            else if(j==2) printf("Marks obatained in Subject 2: ");
            else printf("Marks obatained in Subject 3: ");
            scanf("%d",&data[i][j]);
        }
    }
    //total marks and one with highest total marks.
    int StuTotal[10];
    for(int i = 0 ;i<10 ; i++)
    {
        StuTotal[i] = data[i][1] + data[i][2] + data[i][3];
    }
    int maxTotal = StuTotal[0];
    int firstRoll = 1;
    for(int i = 1 ; i<10 ; i++)
    {
        if (StuTotal[i]>maxTotal){
         maxTotal = StuTotal[i]; //what if two or more scores same marks.
         firstRoll = i+1;
        }
    }
    
    //highest marks in each subject;
    int SubjectMax[3];
    int RollMaxS[3];
    for(int i = 0 ; i< 3 ; i++)
    {
        SubjectMax[i] = data[0][i+1];
        RollMaxS[i]=1;
        for(int j = 1 ; j<10 ; j++)
        {
            if (SubjectMax[i]<data[j][i+1])
            {
                SubjectMax[i] = data[j][i+1];
                RollMaxS[i]= j+1;
            }
        }
    }
    //printing:
    //data of 10 students:
    printf("Student Data:\n");
    printf("Roll    S1    S2      S3\n");
    for(int i = 0 ; i<10 ; i++)
    {
        for(int j = 0 ; j<4 ; j++)
            printf("%d\t",data[i][j]);
        printf("\n");
    }
    printf("\n");//to maintain space.
    //maxMarks:
    printf("Max marks = %d Obt by Roll no = %d \n",maxTotal,firstRoll);
    //max marks in each subject and roll no who scored it.
    printf("Max marks in subject 1 = %d , Roll no =%d\n",SubjectMax[0],RollMaxS[0]);
    printf("Max marks in subject 2 = %d , Roll no =%d\n",SubjectMax[1],RollMaxS[1]);
    printf("Max marks in subject 3 = %d , Roll no =%d\n",SubjectMax[2],RollMaxS[2]);
    return 0;
}