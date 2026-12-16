#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void) {
    int n, n1;
    printf("ENTER: ");
    if (scanf("%d", &n) != 1 || n <= 0 || (size_t)n > SIZE_MAX / sizeof(int)) return EXIT_FAILURE;
    int *a = malloc((size_t)n * sizeof *a);
    if (!a) return EXIT_FAILURE;
    printf("ENTER THE VALUES: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) { free(a); return EXIT_FAILURE; }
    }
    printf("THE VALUES are: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nENTER n1: ");
    if (scanf("%d", &n1) != 1 || n1 <= 0 || (size_t)n1 > SIZE_MAX / sizeof(int)) { free(a); return EXIT_FAILURE; }
    int *resized = realloc(a, (size_t)n1 * sizeof *a);
    if (!resized) { free(a); return EXIT_FAILURE; }
    a = resized;
    for (int i = n; i < n1; i++) {
        if (scanf("%d", &a[i]) != 1) { free(a); return EXIT_FAILURE; }
    }
    printf("THE VALUES are: ");
    for (int i = 0; i < n1; i++) printf("%d ", a[i]);
    puts("");
    free(a);
    return EXIT_SUCCESS;
}
