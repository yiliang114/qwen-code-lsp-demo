"""Entry point demonstrating calculator usage."""

from calculator import Calculator, SimpleCalculator


def compute_sum(calc: Calculator) -> int:
    """Compute sum using calculator operations."""
    return calc.add(1, 2) + calc.subtract(5, 3)


def main() -> None:
    calc: Calculator = SimpleCalculator()
    result = compute_sum(calc)
    print(f"Result: {result}")


if __name__ == "__main__":
    main()
