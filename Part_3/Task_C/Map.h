/*
En C no existe map o dictionary de forma nativa. 
Lo más simple es simularlo con un arreglo de structs
*/
#include <stdio.h>
#include <string.h>

struct Par {
    char clave[20];
    int valor;
};

int main() {
    struct Par edades[3] = {
        {"Ana", 20},
        {"Luis", 25},
        {"Marta", 22}
    };

    for (int i = 0; i < 3; i++) {
        if (strcmp(edades[i].clave, "Marta") == 0) {
            printf("Edad de Marta: %d\n", edades[i].valor);
        }
    }

    return 0;
}