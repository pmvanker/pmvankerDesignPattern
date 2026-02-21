# Abstract Factory Pattern

## Problem
The Abstract Factory pattern provides an interface for creating families of related or dependent objects without specifying their concrete classes. It helps ensure that products created together are compatible.

### Why is this a problem?
When building cross-platform applications, you need to create families of objects (like UI widgets) that work together. Abstract Factory solves this by grouping related factories.

## Real-world Example
- **GUI Toolkits:** Create buttons, menus, and windows for different operating systems (Windows, Linux, macOS).
- **Theme Engines:** Create themed UI elements (dark/light mode).

## Benefits
- Ensures compatibility among products
- Promotes consistency across families of objects
- Decouples client code from concrete classes

## Typical Use Cases
- Cross-platform UI libraries
- Product families (database drivers, theme engines)

## Demo
The demo builds factories for Windows and Linux UI elements. Each factory creates a button specific to its platform. The main function demonstrates creating and drawing buttons using the abstract factory interface.

## How it works
- Abstract factory defines methods for creating products
- Concrete factories implement these methods
- Client code uses the abstract factory, not concrete classes
