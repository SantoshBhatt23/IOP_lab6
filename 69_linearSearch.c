//Performing Linear Search on Array
#include <stdio.h>
int LinearSearch(int arr[],int n,int m); //n = size of array, m = value of element to search
int main()
{
    int n;
    int a[5] = {20,45,67,88,90};
    printf("Enter value to search in array : ");
    scanf("%d",&n);
    printf("%d\n",LinearSearch(a,5,n)); //returns index of first occurence of element , returns -1 if not found.
}
int LinearSearch(int arr[],int n,int m)
{
    for(int i = 0 ; i<n; i++)
    {
        if(arr[i] == m)
             return i;
    }
    return -1;
}