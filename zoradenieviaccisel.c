#include <stdio.h>
#include <stdlib.h>

int main() {
    int * pole = malloc(5 * sizeof(int));

    printf("Zadaj hocikolko cisel: \n");

    for (int i = 0; i < 10; i++) {
        int val;
        scanf("%d", &val);
        if (val == 0) {
            break;
        }

        pole[i] = val;
        }

        printf("Zoradene cisla: \n");
        for (int i = 0; i < 10; i++) {
            if (pole[i] == 0) {
                break;
            }
            printf("%d\n", pole[i]);
        }
    free(pole);
    return 0;
}



///du dynamicke pole ktore sa zmenší