#include<stdio.h>

void swap( int *a, int *b)
{
    int temp = *a;
    *a= *b;
    *b= temp;


}

int partition( int arr[], int str, int end)
{

    int i = str-1;
    int pivot= arr[end];

    for (int j = str ; j<end ; j++)
    {
        if (arr[j]< pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);

        }
    }
    swap(&arr[i+1], &arr[end]);


    for (int k = 0; k <end; k++)
    {
        printf("arr[%d] :   %d  \n", k, arr[k]);
    }
        
    
    return i+1;
}

void quick(int arr[], int str, int end)
{
    if(str<end){

        int part= partition(arr,str, end );
        quick(arr,str,part-1);
        quick(arr,part+1,end);
    }
}


int main()
{
    int n;
    
    printf("enter the no. of elements in array : \n");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("enter the arr[%d] : \n ", i+1);
        scanf("%d", &arr[i]);

    }

    quick(arr, 0, n-1);

    printf("Sorted Array:  \n");

    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %d" ,i+1, arr[i]);
    }


    return 0;
}