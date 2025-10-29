#include <stdio.h>
void SelSort(int arr[],int n);
void printArray(int arr[],int n);
int main(){
    int n;
    printf("enter array size: ");
    scanf("%d",&n);
    int user_array[n];
    for (int i = 0 ;i<n ; i++){
        printf("enter %d value: ",i+1);
        scanf("%d",&user_array[i]);
    }
    printf("array before sorting : ");
    printArray(user_array,n);
    SelSort(user_array,n);
    printf("array after selection sort: ");
    printArray(user_array,n);
    return 0;
}

void printArray(int arr[],int n){
    for(int i = 0 ;i< n ;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

void SelSort(int arr[],int n){
    for (int i = 0 ; i<n-1;i++)
    {
        for(int j= i+1 ; j<n;j++)
        {
            if(arr[i]>arr[j]){
                arr[i] = arr[i] + arr[j];
                arr[j] = arr[i] - arr[j];
                arr[i] = arr[i] - arr[j];
            }
        }
    }
}