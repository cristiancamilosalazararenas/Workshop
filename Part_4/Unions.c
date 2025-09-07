#include <stdio.h>
#include <string.h>

union Dato {
    int i;
    float f;
    char s[20];
};

int main() {
    union Dato dato;

    dato.i = 10;
    printf("%d\n", dato.i);

    dato.f = 220.5;
    printf("%.2f\n", dato.f);

    strcpy(dato.s, "Hola");
    printf("%s\n", dato.s);

    return 0;
}