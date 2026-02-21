# Factory Method Pattern

## Problem
The Factory Method pattern defines an interface for creating objects, but lets subclasses decide which class to instantiate. This allows a class to defer instantiation to subclasses, promoting flexibility and extensibility.

### Why is this a problem?
Directly instantiating classes ties code to specific implementations, making it hard to change or extend. Factory Method solves this by delegating object creation to subclasses.

## Real-world Example
- **Document Editors:** Word and Excel editors create different document types using a factory method.
- **UI Frameworks:** Widgets are created by factories depending on the platform.

## Benefits
- Decouples object creation from usage
- Promotes extensibility and flexibility
- Supports open/closed principle (easy to add new types)

## Typical Use Cases
- Frameworks and libraries that need to create objects without knowing their exact types
- Plugin systems

## Demo
The demo shows a Creator base class with a factory method. Subclasses (WordCreator, ExcelCreator) implement the method to create specific document types. The main function demonstrates creating and using different documents without knowing their concrete types.

## How it works
- Creator defines a factory method
- Subclasses override the method to instantiate specific objects
- Client code uses the factory method, not direct constructors
