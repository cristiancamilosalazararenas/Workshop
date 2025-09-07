using System;

class Persona {
    public string Nombre;
    public int Edad;

    public Persona(string nombre, int edad) {
        Nombre = nombre;
        Edad = edad;
    }

    public void Mostrar() {
        Console.WriteLine("Nombre: " + Nombre + ", Edad: " + Edad);
    }
}

class class {
    static void Main() {
        Persona p1 = new Persona("Luis", 25);
        p1.Mostrar();
    }
}