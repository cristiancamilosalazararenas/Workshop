using System;
using System.Collections.Generic;

class Map {
    static void Main() {
        Dictionary<string, int> edades = new Dictionary<string, int>();
        edades["Ana"] = 20;
        edades["Luis"] = 25;
        edades["Marta"] = 22;

        Console.WriteLine("Edad de Luis: " + edades["Luis"]);
    }
}