//Program to print Occurence of an element in an array.
#include <stdio.h>
int Occurence(int arr[],int n, int e); //n -> size of array, e-> element whose occurence is required.
int main()
{
    int e;
    int a[6] = {10,34,34,55,10,34};
    printf("Enter element to find its occurence in array: ");
    scanf("%d",&e);
    printf("Occurence of element %d in array = %d",e,Occurence(a,6,e));
}
int Occurence(int arr[],int n, int e)
{
    int freq = 0;
    for(int i=0 ; i<n ;i++)
    {
        if(arr[i] == e)
        {
            freq++;
        }
    }
    return freq;
}