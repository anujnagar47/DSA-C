#include<stdio.h>

void selection(int arr[],int n){

    for (int i = 0; i < n-1; i++)
    {
        int minIdx= i;
        for (int j = i+1; j < n; j++)
        {
            if (arr[j]< arr[minIdx])
            {
                minIdx =j;
            }
            
        }
        int temp= arr[i];
        arr[i]= arr[minIdx];
        arr[minIdx]= temp;

        printf("After pass %d: ", i + 1);
        for (int k = 0; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");

        
        
    }
    printf("selection sorted : ");
    for (int i = 0; i < n; i++)
    {
        printf(" %d" , arr[i]);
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

    selection(arr,n);

    
    return 0;

}