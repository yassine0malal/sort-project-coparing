#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"


void selection_sort(int tab[],int size){
    if (size == 1)
    {
        return ;
    }
    
    int min;
    for (int i = 0; i < size-1; i++)
    {
        min = i;
        for (int j = i+1; j < size; j++)
        {
            if (tab[min] > tab[j])
            {
                min = j;
            }
        }
        change(&tab[min],&tab[i]);
        
    }
    
}


