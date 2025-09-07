#include <stdio.h>

struct Persona {
    char nombre[20];
    int edad;
};

int main() {
    struct Persona p1 = {"Carlos", 30};
    printf("Nombre: %s, Edad: %d\n", p1.nombre, p1.edad);
    return 0;
}