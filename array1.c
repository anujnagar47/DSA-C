#include<stdio.h>

int main(){
    int n;
    
    
    printf("enter the number of elemnts in array: ");
    scanf("%d", &n);

    int arr[n];

    for(int i=0; i<n;i++){
        printf("enter %d element : \n",i+1);
        scanf("%d", &arr[i]);

    }

    int minVal=arr[0];

    for(int j=1;j<n;j++){
        if(minVal>arr[j]){
            minVal=arr[j];

        }
        

    }
    printf("min value : %d " ,minVal);
    

    return 0;
}