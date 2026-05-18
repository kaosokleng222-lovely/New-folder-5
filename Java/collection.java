import java.util.ArrayList;

public class collection {
    public static void main(String[] args) {
        // Example of using a collection (ArrayList)
        ArrayList<String> myList = new ArrayList<>();

        // Adding elements to the collection
        myList.add("Apple");
        myList.add("Banana");
        myList.add("Cherry");

        // Accessing and printing elements of the collection
        System.out.println("Collection elements:");
        for (String item : myList) {
            System.out.println(item);
        }

        // Modifying an element in the collection
        myList.set(1, "Blueberry"); // Change "Banana" to "Blueberry"

        // Print the modified collection
        System.out.println("Modified collection elements:");
        for (String item : myList) {
            System.out.println(item);
        }
    }
    
}
