#include<stdio.h>

int partion(int arr[], int low,int high){

    int pivot = arr[high];
    int i= low-1;
    int j;
    for (int j = 0; j < high; j++)
    {
        if (arr[j]<= pivot)
        {
            j+=1;
            int temp = arr[i];
            arr[i]= arr[j];
            arr[j]= temp;

        }
        
    }
    int tem= arr[i+1];
    arr[i+1]= arr[high];
    arr[high]= tem;

    return i+1;
    

}

void quicksort(int arr[], int low, int high){
    if (low<high)
    {
        int pi= partion(arr, low, high);

        quicksort(arr, low, pi -1);
        quicksort(arr, pi+1, high);
    }
    
}

int main(){

    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    quicksort(arr, 0, n-1);

    printf("Sorted Array : ");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }
    

    return 0;
    
}