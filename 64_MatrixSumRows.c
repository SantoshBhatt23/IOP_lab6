// to print the sum of elements in each row of a 3*3 matrix entered by user.
#include <stdio.h>
int main()
{
    int a[3][3];
    int sum[3] = {0,0,0};
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j =0;j<3;j++)
        {
            printf("enter (%d,%d) element: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(int i = 0 ; i<3 ; i++)
    {
        for(int j=0 ; j<3 ; j++)
        {
            sum[i] += a[i][j];
        }
        printf("Sum of %d row = %d\n",i+1,sum[i]);
    }
    return 0;
}