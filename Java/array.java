public class array {
    public static void main(String[] args) {
        // Declare and initialize an array of integers
        int[] myArray = {1, 2, 3, 4, 5};

        // Access and print elements of the array
        System.out.println("Array elements:");
        for (int i = 0; i < myArray.length; i++) {
            System.out.println(myArray[i]);
        }

        // Modify an element in the array
        myArray[2] = 10; // Change the value at index 2 to 10

        // Print the modified array
        System.out.println("Modified array elements:");
        for (int i = 0; i < myArray.length; i++) {
            System.out.println(myArray[i]);
        }

        myArray[4] = 50;
        System.out.println("Final array elements:");
        for (int i = 0; i < myArray.length; i++) {
            System.out.println(myArray[i]);
        }
    }
    
}
