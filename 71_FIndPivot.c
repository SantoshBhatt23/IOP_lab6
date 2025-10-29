//To find pivot element of a sorted and then rotated array.
#include <stdio.h>
int pivotEl(int arr[],int n)
{
    for(int i = 0 ;i<n-1; i++)
    {
        if (arr[i]>arr[i+1])
            return arr[i+1];
    }
}
int main()
{ //{78,44,38,90,123}----sort--->{38,44,78,90,123}----(rotate by 2 postn)-->{78,90,123,38,44}
    int a[5] = {78,90,123,38,44};
    printf("array A: ");
    for(int i = 0 ; i<5 ; i++) printf("%d\t",a[i]);
    printf("\n");
    printf("Pivot element : ");
    printf("%d",pivotEl(a,5));
    return 0;
}