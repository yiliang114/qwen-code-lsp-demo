"""Calculator module with interface and implementation pattern."""

from abc import ABC, abstractmethod


class Calculator(ABC):
    """Abstract calculator interface."""

    @abstractmethod
    def add(self, a: int, b: int) -> int:
        ...

    @abstractmethod
    def subtract(self, a: int, b: int) -> int:
        ...

    @abstractmethod
    def multiply(self, a: int, b: int) -> int:
        ...


class SimpleCalculator(Calculator):
    """Simple calculator implementation."""

    def add(self, a: int, b: int) -> int:
        return a + b

    def subtract(self, a: int, b: int) -> int:
        return a - b

    def multiply(self, a: int, b: int) -> int:
        return a * b
