#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"


void insertion_sort(int tab[],int size){

    int j ,temp;
    for (int i = 0; i < size-1; i++)
    {
        j= i+1;
        temp = tab[j];
        while (j > 0 && tab[j] < tab[j-1])
        {
            change(&tab[j] , &tab[j-1]);
            j--;
        }
        change(&tab[j],&temp);
        
    }
    
}
