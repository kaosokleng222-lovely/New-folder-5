public class controlflow {
    public static void main(String[] args) {
        // If-else statement
        int number = 10;
        if (number > 0) {
            System.out.println("The number is positive.");
        } else if (number < 0) {
            System.out.println("The number is negative.");
        } else {
            System.out.println("The number is zero.");
        }

        // For loop
        System.out.println("For loop:");
        for (int i = 0; i < 5; i++) {
            System.out.println(i);
        }

        // While loop
        System.out.println("While loop:");
        int count = 0;
        while (count < 5) {
            System.out.println(count);
            count++;
        }

        // Do-while loop
        System.out.println("Do-while loop:");
        int doCount = 0;
        do {
            System.out.println(doCount);
            doCount++;
        } while (doCount < 5);
    }
    
}
