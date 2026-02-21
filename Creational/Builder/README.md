# Builder Pattern

## Problem
The Builder pattern separates the construction of a complex object from its representation, allowing the same construction process to create different representations.

### Why is this a problem?
Complex objects often require step-by-step construction. Builder allows you to construct objects flexibly and reuse the construction process.

## Real-world Example
- **Meal Builder:** Building a meal (burger, drink, fries) step by step.
- **House Construction:** Building houses with different features (rooms, doors, windows).

## Benefits
- Simplifies construction of complex objects
- Allows step-by-step creation
- Supports different representations

## Typical Use Cases
- Complex object creation (meals, cars, houses)
- Fluent interfaces

## Demo
The demo shows a MealBuilder assembling a meal by setting burger, drink, and fries. The main function demonstrates building and displaying a meal.

## How it works
- Builder class provides methods for each step
- Client calls builder methods to assemble the object
- Final object is returned by the builder
