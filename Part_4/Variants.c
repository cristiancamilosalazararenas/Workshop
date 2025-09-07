#include <stdio.h>
#include <string.h>

typedef enum { ENTERO, FLOTANTE, TEXTO } Tipo;

struct Variante {
    Tipo tipo;
    union {
        int i;
        float f;
        char s[20];
    } valor;
};

int main() {
    struct Variante var;

    var.tipo = ENTERO;
    var.valor.i = 42;
    printf("%d\n", var.valor.i);

    var.tipo = FLOTANTE;
    var.valor.f = 3.14;
    printf("%.2f\n", var.valor.f);

    var.tipo = TEXTO;
    strcpy(var.valor.s, "Mundo");
    printf("%s\n", var.valor.s);

    return 0;
}