#include <stdio.h>
int countEven(int arr[], int size);


int main()
{
    int arr[5] = {2,3,4,6,7};
    printf("Number of Even elements are %d",countEven(arr,5));
    return 0;
}

int countEven(int arr[], int size){
    int count = 0;
    for(int i=0;i<size;i++){
        if(arr[i] % 2 == 0){
            count ++;
        }
    }
    return count;
}