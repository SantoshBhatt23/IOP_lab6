//to rev an array.
#include <stdio.h>
void rev_array(int arr[],int n);
void printArray(int arr[],int n);
int main()
{
    int n;
    printf("enter array size: ");
    scanf("%d",&n);
    int user_array[n];
    for (int i = 0 ;i<n ; i++){
        printf("enter %d value: ",i+1);
        scanf("%d",&user_array[i]);
    }
    printf("user_array before reverse: ");
    printArray(user_array,n);
    rev_array(user_array,n);
    printf("user_array after reverse: ");
    printArray(user_array,n);
    
}
void rev_array(int arr[],int n){
    for(int i = 0 ; i<n/2 ; i++)
    {
        arr[i] = arr[i] + arr[n-1-i];
        arr[n-1-i] = arr[i] - arr[n-1-i];
        arr[i] = arr[i] - arr[n-1-i];
    }
}

void printArray(int arr[],int n){
    for(int i = 0 ;i< n ;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}