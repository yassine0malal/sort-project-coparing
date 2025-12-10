// #include<stdio.h>
// #include<stdlib.h>
// #include "sorts.h"


// void merge(int arr[],int left[],int l_size,int right[],int r_size){
//     int k =0,i=0,j=0;

//     while (i<l_size && j<r_size)
//     {
//         if (left[i]<=right[j])
//         {
//             arr[k++] = left[i++];
//         }else{
//             arr[k++] = right[j++];
//         }
//     }
    
//     while (i<l_size)arr[k++]=left[i++];
//     while (j<r_size)arr[k++]=right[j++];
// }



// void  merge_sort(int arr[], int size){
//     if (size == 1) return; // le cas de base 
//     int mid  = size/2;

//     int i,j,k;
//     int *right = (int *)malloc((mid)*sizeof(int));
//     int *left = (int *)malloc((size - mid)*sizeof(int));

//     for (i = 0; i < size/2; i++)
//     {
//         left[i] = arr[i];
//     }

//     for ( j = 0; j < size - mid; j++ ,i++)
//     {
//         right[j] = arr[i];
//     }

    
    
//     merge_sort(left,mid);
//     merge_sort(right,size - mid);

//     merge(arr,left,mid,right,size-mid);
//     free(right);
//     free(left);
// }


#include <stdio.h>
#include <stdlib.h>
#include "sorts.h"

void merge(int arr[], int left[], int l_size, int right[], int r_size) {
    int i = 0, j = 0, k = 0;

    while (i < l_size && j < r_size) {
        if (left[i] <= right[j])
            arr[k++] = left[i++];
        else
            arr[k++] = right[j++];
    }

    while (i < l_size)
        arr[k++] = left[i++];
    while (j < r_size)
        arr[k++] = right[j++];
}

void merge_sort(int arr[], int size) {
    if (size <= 1)
        return; // base case

    int mid = size / 2;
    int *left = (int *)malloc(mid * sizeof(int));
    int *right = (int *)malloc((size - mid) * sizeof(int));

    for (int i = 0; i < mid; i++)
        left[i] = arr[i];

    for (int i = mid; i < size; i++)
        right[i - mid] = arr[i];

    merge_sort(left, mid);
    merge_sort(right, size - mid);

    merge(arr, left, mid, right, size - mid);

    free(left);
    free(right);
}
