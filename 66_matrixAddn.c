//Addition of two 3*3 matrices.
#include <stdio.h>

void printMatrix(int m[3][3])
{
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j= 0 ; j<3 ; j++)
        {
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int a[3][3];int r[3][3];int b[3][3];

    //taking entries for first matrix
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j =0;j<3;j++)
        {
            printf("enter (%d,%d) element: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    
    //taking entries for second matrix
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j =0;j<3;j++)
        {
            printf("enter (%d,%d) element: ",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    
    //setting values to result matrix
    for (int i = 0; i<3;i++)
    {
        for(int j = 0 ; j<3 ;j++)
        {
            r[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("A matrix:\n");
    printMatrix(a);
    printf("B matrix :\n");
    printMatrix(b);
    printf("Addn Matrix: \n");
    printMatrix(r);

    return 0;
}