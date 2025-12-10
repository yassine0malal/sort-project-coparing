#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"

void bubble_sort(int arr[]  ,int n){
    // [3,1,6,3,8,2]
    for(int i = n-1; i >= 0; i--){
        for(int j = 0; j < i; j++){
            if (arr[j] > arr[j+1])
            {
                int temp =arr[j];
                arr[j] = arr[j+1];
                arr[j+1]  = temp;
            }
        }
    }
}

