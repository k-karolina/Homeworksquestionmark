#include <stdio.h>

int main() {
    int n;
    int sucetcislic;
    int parne;
    int neparne;
    printf("Zadaj cislo: \n");
    scanf("%d", &n);


     if (n % 2 == 0) {
        printf("Cislo je parne.\n");
    } else {
        printf("Cislo je neparne.\n");
    }

    if (n <0) {
        printf("Zadaj kladne cislo: \n");
    } else {
        sucetcislic = 0;
        
        while (n > 0) {
            sucetcislic += n % 10;
            n /= 10;
        }
        printf("Sucet cisel je: %d\n", sucetcislic);
    }
}