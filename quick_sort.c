#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"




void quickSortWrapper(int arr[],int debut,int fin){
    if (fin-debut < 0 )
    {
        return;
    }

    int pivot = arr[fin];

    int i = debut-1;
    for (int j = debut; j < fin; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            change(&arr[i],&arr[j]);
        }
    }

     change(&arr[i+1],&arr[fin]);

    quickSortWrapper(arr,debut ,i);
    quickSortWrapper(arr,i+2,fin);

}

void quick_sort(int arr[], int n) {
    quickSortWrapper(arr, 0, n - 1);
}
