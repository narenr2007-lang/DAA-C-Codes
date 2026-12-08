#include  <stdio.h>
void bubb(int arr[], int n){
    int i, j, norm, swap;
    for(i=0;i<n-1;i++){
    swap = 0;
    for(j=0; j<n-i-1;j++){
        if(arr[j]>arr[j+1]){
            norm = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = norm;
            swap = 1;
        }
    }
    if(swap==0){
        break;
    }
    }
}

void printarr(int arr[], int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    }
int main(){
    int arr[] = {217, 349, 162, 187, 269, 312, 486, 151, 045, 244, 116, 342, 143, 007, 528};
    int n = sizeof(arr)/sizeof(arr[0]);
    bubb(arr, n);
    printf("Sorted array: ");
    printarr(arr, n);
    return 0;
}
