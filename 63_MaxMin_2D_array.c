#include <stdio.h>
int main(){
    int a[3][3]= {{45,56,56},{34,29,35},{19,40,19}};
    int max , min;
    for (int i=0 ; i<3 ; i++)
    {
        for (int j= 0 ;j<3 ; j++)
        {
            if(i==0 && j==0 ) max = a[0][0];
            else if(i==0 && j==1)
            {
                if (a[0][0]>a[0][1]) min = a[0][1];
                else if(a[0][0]<=a[0][1])
                {
                    min = a[0][0];
                    max = a[0][1];
                }
            }
            else
            {
                if(a[i][j]>= max)
                {
                    max = a[i][j];
                }
                else if (a[i][j]<=min)
                {
                    min = a[i][j];
                }
            }
        }
    }
    printf("Max = %d\nMin = %d\n",max,min);
}
