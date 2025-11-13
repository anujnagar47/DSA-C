#include <stdio.h>


void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a= *b;
    *b= temp;

    return 0;

}
int partition(int arr[], int str, int end)
{
    
    int idx = str -1;
    int pivot = arr[end];

    for (int j = str; j <end; j++)
    {
        if (arr[j]<= pivot)
        {
            idx++;
            swap(&arr[j],&arr[idx]);
        }
        
    }
    idx++;
    swap(&arr[end], &arr[idx]);


    return idx+1;
    
}

void quicksort(int arr[], int str, int end)
{
    if(str<end)
    {
        int pindx = partition(arr, str, end);
        quicksort(arr, str,pindx -1);
        quicksort(arr,pindx +1, end);


    }
}

int main()
{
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


}