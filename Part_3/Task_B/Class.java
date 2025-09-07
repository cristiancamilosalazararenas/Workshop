class Persona {
    String nombre;
    int edad;

    Persona(String nombre, int edad) {
        this.nombre = nombre;
        this.edad = edad;
    }

    void mostrar() {
        System.out.println("Nombre: " + nombre + ", Edad: " + edad);
    }
}

public class Class {
    public static void main(String[] args) {
        Persona p1 = new Persona("Ana", 20);
        p1.mostrar();
    }
}