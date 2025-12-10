
#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"



void tas(int T[] , int taille , int i){
    int maxidx = i;
    int g = 2 * i + 1;
    int d = 2 * i + 2;

    if (g < taille && T[maxidx] < T[g])
    {
        maxidx = g;
    }
    if (d < taille && T[maxidx] < T[d])
    {
        maxidx = d;
    }

    if (i != maxidx)
    {
        change(&T[i] , &T[maxidx]);
        tas(T,taille,maxidx);
    }
}

void heap_sort(int T[],int taille){
    for (int i = taille/2 - 1; i >= 0; i--) // si taille = 9 -->9/2 -1  . tout sa pour heapifay l'arbre , mettre lui quasi complete .
        tas(T, taille,i); // partie de processeus .pour faire a chauqe
    for (int i = taille - 1; i >= 0; i--)
    {
        change(&T[0] , &T[i]);
        tas(T, i, 0);
    }
    
}
