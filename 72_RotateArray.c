//Program to Rotate an Array by m positions.
#include <stdio.h>
void RotateArr(int arr[],int n , int m);
void printArr(int arr[],int n); //n dentoes size of array.
int main()
{
    int m;
    int a[6] = {12,22,34,6,8,9};
    printf("original array: ");
    printArr(a,6);
    printf("enter m(no of rotations) : ");
    scanf("%d",&m);
    RotateArr(a,6,m); //hence a finally should be {6,8,9,12,22,34};
    printf("Array rotated by %d Positions: ",m);
    printArr(a,6);
}
void RotateArr(int arr[],int n, int m) //n denotes size of array, m denotes no of positions to be rotated.
{
    for(int i = 0 ; i<m ; i++)
    {
        int temp = arr[0];
        for(int j = 0; j < n-1;j++)
        {
            arr[j] = arr[j+1];
        }
        arr[n-1] = temp;
    }
}

void printArr(int arr[],int n)
{
    for(int i = 0 ;i<n ;i++)
    {
        printf("%d\t",arr[i]);
    }
    printf("\n");
}
