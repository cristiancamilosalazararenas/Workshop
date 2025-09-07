using System;

public class Variante {
    public object Valor { get; set; }
}

class Program {
    static void Main() {
        Variante var = new Variante();

        var.Valor = 42;
        Console.WriteLine(var.Valor);

        var.Valor = 3.14;
        Console.WriteLine(var.Valor);

        var.Valor = "Hola";
        Console.WriteLine(var.Valor);
    }
}