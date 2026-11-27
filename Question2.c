#include <stdio.h>
int secondLargest(int arr[], int size);

int main()
{
    int arr[5] = {7,5,9,8,4};
    printf("Second Largest Number is %d",secondLargest(arr,5));
    return 0;
}

int secondLargest(int arr[], int size){
    int temp;
    for(int j=0;j<size;j++){    
        for(int i=0;i<size;i++){
            if(arr[i] > arr[i+1]){
                temp = arr[i+1];
                arr[i+1] = arr[i];
                arr[i] = temp;
            }
        }
    }
    return arr[3];
}       