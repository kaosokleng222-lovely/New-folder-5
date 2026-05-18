public class MyThread {
    public static void main(String[] args) {
        Thread thread1 = new Thread(() -> {
            for (int i = 0; i < 5; i++) {
                System.out.println("Thread 1: " + i);
            }
        });

        Thread thread2 = new Thread(() -> {
            for (int i = 0; i < 5; i++) {
                System.out.println("Thread 2: " + i);
            }
        });

        thread1.start();
        thread2.start();
    }   
     public void run() {
        System.out.println("Hello");
    }
}


//  class MyThread extends Thread {
//     @Override
//     public void run() {
//         System.out.println("Thread is running");
//     }
// }
// class Main {
//     public static void main(String[] args) {
//         MyThread t1 = new MyThread();
//         t1.start();
//     }
// }