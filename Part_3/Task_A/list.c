#include <stdio.h>

int main() {
    char *nombres[5] = {"Ana", "Luis", "Carlos", "Marta", "Elena"};

    for (int i = 0; i < 5; i++) {
        printf("%s\n", nombres[i]);
    }
    return 0;
}