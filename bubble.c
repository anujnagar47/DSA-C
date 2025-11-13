#include<stdio.h>

void bubblesort(int arr[], int n){
    
    for(int i =0 ;i<n-1;i++){
        for(int j=0;j<n-i-1; j++){
            if (arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j]= arr[j+1];
                arr[j+1]= temp;
            }
            
        }

        printf("After pass %d: ", i + 1);
        for (int k = 0; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");
    }

    printf("Sorted array :");
    for (int i = 0; i < n; i++)
    {
        printf(" %d ", arr[i]);
    }
    printf("\n");
    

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

    bubblesort(arr,n);

    
    return 0;

}