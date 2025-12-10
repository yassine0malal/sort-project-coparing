#include<stdio.h>
#include<stdlib.h>

void display(int arr[],int size){
    printf("-------------------- displaying array --------------------\n");
    for (int i = 0; i < size; i++)
    {
        printf("array[%d] = %d \n",i,arr[i]);
    }
}