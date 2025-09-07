using System;
using System.Runtime.InteropServices;

[StructLayout(LayoutKind.Explicit)]
public struct Dato {
    [FieldOffset(0)] public int i;
    [FieldOffset(0)] public float f;
    [FieldOffset(0)] public bool b;
}

class Program {
    static void Main() {
        Dato dato = new Dato();

        dato.i = 10;
        Console.WriteLine(dato.i);

        dato.f = 220.5f;
        Console.WriteLine(dato.f);

        dato.b = true;
        Console.WriteLine(dato.b);
    }
}