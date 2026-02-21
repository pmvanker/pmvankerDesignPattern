# Decorator Pattern

## Problem
The Decorator pattern attaches additional responsibilities to an object dynamically. It provides a flexible alternative to subclassing for extending functionality.

### Why is this a problem?
Subclassing can lead to a large number of classes. Decorator solves this by allowing behavior to be added at runtime.

## Real-world Example
- **Coffee Shop:** Adding features (milk, sugar) to a coffee order
- **UI Components:** Adding scrollbars, borders to windows

## Benefits
- Adds behavior without modifying original class
- Promotes flexibility and reusability
- Supports open/closed principle

## Typical Use Cases
- Extending functionality of objects
- Dynamic feature addition

## Demo
The demo decorates a coffee object with milk and sugar. The main function shows how decorators add behavior.

## How it works
- Decorator wraps the original object
- Each decorator adds its own behavior
- Client uses decorated object
