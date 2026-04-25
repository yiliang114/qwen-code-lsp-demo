package com.demo;

public class Main {
    public static int computeSum(Calculator calc) {
        return calc.add(1, 2) + calc.subtract(5, 3);
    }

    public static void main(String[] args) {
        Calculator calc = new SimpleCalculator();
        int result = computeSum(calc);
        System.out.println("Result: " + result);
    }
}
