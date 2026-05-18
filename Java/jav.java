public interface jav {
    class Test implements jav {

    @Override
    public void showMessage() {
        System.out.println("Hello from interface!");
    }
}

    void showMessage();

    public static void main(String[] args) {
        Test test = new Test();
        test.showMessage();
    }

    // Test obj = new Test() test();
    // obj.showMessage();


}
