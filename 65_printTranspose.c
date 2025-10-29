//Program To print Transpose of a matrix
#include <stdio.h>
int main()
{
    int a[3][3]; int aT[3][3];
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j =0;j<3;j++)
        {
            printf("enter (%d,%d) element: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0 ; i<3 ; i++)
    {
        for (int j= 0 ; j<3 ; j++)
        {
            aT[i][j] = a[j][i];
        }
    }
    printf("Entered Matrix:\n");
    for (int i = 0 ; i<3 ; i++)
    {
        for (int j= 0 ; j<3 ;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("Transposed Matrix: \n");
    for (int i = 0 ; i<3 ; i++)
    {
        for (int j= 0 ; j<3 ;j++)
        {
            printf("%d\t",aT[i][j]);
        }
        printf("\n");
    }
}