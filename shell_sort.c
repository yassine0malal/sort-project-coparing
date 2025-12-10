#include<stdio.h>
#include<stdlib.h>
#include "sorts.h"


void shell_sort(int T[],int size){
    for (int vl = size/2; vl > 0; vl /=2)
    {
        for (int  j = vl; j < size; j++)
        {
            for (int i = j - vl; i >= 0; i -= vl)
            {
                if (T[i] <= T[i+vl])
                {
                    break;
                }else
                {
                    change(&T[i] , &T[i+vl]);
                }                
            }
        }
    }
}
