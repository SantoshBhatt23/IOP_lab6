//program to merge two sorted arrays A and B into single Sorted array C.
#include <stdio.h>
void printArray(int arr[],int n)
{   for(int i = 0 ; i<n ; i++)
        printf("%d\t",arr[i]);
    printf("\n");
}
int main()
{
    int lenA = 4 , lenB=5;
    int lenC = lenA + lenB;
    int A[4] = {34,40,45,60}; //sorted
    int B[5] = {23,43,48,58,65}; //sorted
    int C[lenC]; //
    int i = 0 , j=0;
    for(int k = 0 ; k< lenC ; k++)
    {
        if(A[i]>=B[j])
        {
            C[k] = B[j];
            j++;
        }
        else
        {
            C[k] = A[i];
            i++;
        }
        if(i>=lenA)
        {
            k++;
            for(;j<lenB;j++,k++)
            {
                C[k] = B[j];
            }
        }
        else if(j>=lenB)
        {
            k++;
            for(;i<lenA;i++,k++)
            {
                C[k] = B[j];
            }
        }
    }
    printf("A array:\n");
    printArray(A,lenA);
    printf("B array:\n");
    printArray(B,lenB);
    printf("merged sorted array C:\n ");
    printArray(C,lenC);

}