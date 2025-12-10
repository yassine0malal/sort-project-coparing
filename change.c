#include<stdio.h>
#include<stdlib.h>

void change(int* first , int* sencond){
    int temp = *first;
    *first = *sencond;
    *sencond = temp; 
}
