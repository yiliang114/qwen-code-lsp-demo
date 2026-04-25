/**
 * Calculator interface for basic arithmetic operations.
 */
export interface Calculator {
  add(a: number, b: number): number;
  subtract(a: number, b: number): number;
  multiply(a: number, b: number): number;
}

/**
 * Simple calculator implementation.
 */
export class SimpleCalculator implements Calculator {
  add(a: number, b: number): number {
    return a + b;
  }

  subtract(a: number, b: number): number {
    return a - b;
  }

  multiply(a: number, b: number): number {
    return a * b;
  }
}

/**
 * Factory function to create a calculator instance.
 */
export function createCalculator(): Calculator {
  return new SimpleCalculator();
}
