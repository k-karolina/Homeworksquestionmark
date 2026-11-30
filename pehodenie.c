#include <stdio.h>

int sort_numbers(int * x, int * y, int * z) {

    int temp;

    if (*x < *y) {
        temp = *x;
        *x = *y;
        *y = temp;
    }

    if (*x < *z) {
        temp = *x;
        *x = *z;
        *z = temp;
    }

    if (*y < *z) {
        temp = *y;
        *y = *z;
        *z = temp;
    }

    return 0;
}

int main() {

    int x, y, z;

    printf("Zadaj tri cisla: ");
    scanf("%d", &x);
    
    printf("Druhe: ");
    scanf("%d", &y);
    
    printf("Posledne: ");
    scanf("%d", &z);

    sort_numbers(&x, &y, &z);

    printf("Zoradene cisla: %d %d %d\n", x, y, z);

    return 0;
}