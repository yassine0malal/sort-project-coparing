
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sorts.h"

#define MAX_SIZE 2000
#define STEP 1000

void fillArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100000;
}

void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

double measureSortTime(void (*sortFunc)(int[], int), int arr[], int n) {
    int *temp = malloc(n * sizeof(int));
    copyArray(arr, temp, n);

    clock_t start = clock();
    sortFunc(temp, n);
    clock_t end = clock();

    double time_spent = (double)(end - start) / CLOCKS_PER_SEC;
    free(temp);
    return time_spent;
}

int main() {
    srand(time(NULL));

    FILE *f = fopen("results.dat", "w");
    if (!f) {
        perror("Erreur d'ouverture du fichier results.dat");
        return 1;
    }

    fprintf(f, "# Taille\tBubble\tInsertion\tSelection\tTimSort\tHeap\tShell\tQuick\tMerge\n");

    for (int n = STEP; n <= MAX_SIZE; n += STEP) {
        int *arr = malloc(n * sizeof(int));
        fillArray(arr, n);

        double t_bubble = measureSortTime(bubble_sort, arr, n);
        double t_insertion = measureSortTime(insertion_sort, arr, n);
        double t_selection = measureSortTime(selection_sort, arr, n);
        double t_tim = measureSortTime(timSort, arr, n);
        double t_heap = measureSortTime(heap_sort, arr, n);
        double t_shell = measureSortTime(shell_sort, arr, n);
        double t_quick = measureSortTime(quick_sort, arr, n);
        double t_merge = measureSortTime(merge_sort, arr, n);

        fprintf(f, "%d\t%f\t%f\t%f\t%f\t%f\t%f\t%f\t%f\n",
                n, t_bubble, t_insertion, t_selection, t_tim, t_heap, t_shell,t_quick,t_merge);

        printf("Taille %d terminée\n", n);
        free(arr);
    }

    fclose(f);
    printf("\nLes résultats ont été enregistrés dans results.dat \n");

    // Génération du graphique via GNUplot
    system("gnuplot plot_sorts.gp");
    printf("*** Graphique généré : results.png\n");

    return 0;
}
