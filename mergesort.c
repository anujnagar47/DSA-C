#include<stdio.h>

void merge( int arr[], int beg, int mid, int end)
{
    int n1= mid-beg +1;
    int n2= end- mid;

    int left[n1];
    int right[n2];

    for (int i = 0; i < n1; i++)
    {
        left[i] = arr[beg +i];
    }

    for (int j = 0; j < n2; j++)
    {
        right[j]= arr[mid+1 +j];

    }


    int i=0, j=0 , k= beg;

    while (i<n1 && j<n2)
    {
        if (left[i]<= right[j])
        {
            arr[k] = left[i];
            k++;
            i++;
        }
        else{
            arr[k]= right[j];
            k++;
            j++;

        }

    }
    while (i<n1)
    {
        arr[k]= left[i];

        k++;
        i++;

    }
        
    while (j<n2)
    {
        arr[k]= right[j];

        j++;
        k++;

    }
    printf("After pass %d: ", i);
    for (int i = 0; i < end; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

}

void mergesort(int arr[], int beg, int end)
{
    if (beg<end)
    {
        int mid =beg + (end - beg)/2;

        mergesort(arr, beg , mid);
        mergesort(arr ,mid +1 , end);

        merge(arr, beg, mid, end);


    }
    
}

int main(){
    int n;
    
    printf("enter the number of elemnts in array: ");
    scanf("%d", &n);

    int arr[n];

    for(int i=0; i<n;i++){
        printf("enter %d element : \n",i+1);
        scanf("%d", &arr[i]);

    }

    mergesort(arr, 0, n - 1);  

    
    printf("Sorted array: \n ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
   
    
    return 0;
}