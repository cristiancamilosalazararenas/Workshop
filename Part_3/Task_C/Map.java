import java.util.HashMap;

public class Map {
    public static void main(String[] args) {
        HashMap<String, Integer> edades = new HashMap<>();
        edades.put("Ana", 20);
        edades.put("Luis", 25);
        edades.put("Marta", 22);

        System.out.println("Edad de Ana: " + edades.get("Ana"));
    }
}