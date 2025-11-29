#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr_malloc, *arr_calloc, *arr_realloc;
    int n = 5;

    // malloc: allocate memory for 5 integers
    arr_malloc = (int *)malloc(n * sizeof(int));
    if (arr_malloc == NULL) {
        printf("Memory allocation with malloc failed.\n");
        return 1;
    }
    printf("Memory allocated using malloc:\n");
    for (int i = 0; i < n; i++) {
        arr_malloc[i] = i + 1;
        printf("%d ", arr_malloc[i]);
    }
    printf("\n");

    // calloc: allocate and initialize memory for 5 integers
    arr_calloc = (int *)calloc(n, sizeof(int));
    if (arr_calloc == NULL) {
        printf("Memory allocation with calloc failed.\n");
        return 1;
    }
    printf("Memory allocated using calloc:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr_calloc[i]); // all values initialized to 0
    }
    printf("\n");

    // realloc: resize the malloc array to hold 10 integers
    arr_realloc = (int *)realloc(arr_malloc, 10 * sizeof(int));
    if (arr_realloc == NULL) {
        printf("Memory reallocation failed.\n");
        free(arr_malloc); // free original if realloc fails
        return 1;
    }
    arr_malloc = arr_realloc;
    printf("Memory after realloc (extended to 10 integers):\n");
    for (int i = 0; i < 10; i++) {
        arr_malloc[i] = i + 1;
        printf("%d ", arr_malloc[i]);
    }
    printf("\n");

    // free: release allocated memory
    free(arr_malloc);
    free(arr_calloc);

    printf("Memory freed successfully.\n");

    return 0;
}
