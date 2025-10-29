#include <stdio.h>
void BubbleSort(int arr[],int n);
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
    printf("array before sorting: ");
    printArray(user_array,n);
    BubbleSort(user_array,n);
    printf("array after bubble sort: ");
    printArray(user_array,n);
    return 0;
}

void printArray(int arr[],int n){
    for(int i = 0 ;i< n ;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

void BubbleSort(int arr[],int n){
    for (int c = 1 ; c<=n-1;c++) //c represents count.. i.e. pass count we need a total of n-1 passes for bubbe sorting.
    {
        for(int i = 0 ; i<=n-c-1;i++){
            if(arr[i]>arr[i+1])
            {
                arr[i] = arr[i] + arr[i+1];
                arr[i+1]=arr[i]-arr[i+1];
                arr[i]=arr[i]-arr[i+1];
            }
        }
    }
}