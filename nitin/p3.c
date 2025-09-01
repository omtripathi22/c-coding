#include<stdio.h>
int main(){
    int arr[5];
    int brr[5];
    int crr[5];
    printf("enter the elements of 1st array:");
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
     printf("enter the elements of 2nd array:");
    for(int i=0;i<5;i++){
        scanf("%d",&brr[i]);
    }
    printf("sum of elements in array is:");
    for(int i=0;i<5;i++){
        crr[i]=arr[i]+brr[i];
        printf("%d ",crr[i]);
    }
}