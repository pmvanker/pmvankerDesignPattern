# Prototype Pattern

## Problem
The Prototype pattern creates new objects by copying an existing object, known as the prototype. This is useful when object creation is expensive or complex.

### Why is this a problem?
Creating new objects from scratch can be costly. Prototype allows cloning existing objects, saving time and resources.

## Real-world Example
- **Graphics Editors:** Cloning shapes or documents
- **Game Development:** Copying game entities

## Benefits
- Reduces cost of object creation
- Supports dynamic object creation
- Simplifies creation of complex objects

## Typical Use Cases
- Object cloning
- Dynamic object creation

## Demo
The demo shows a Circle class implementing a clone method. The main function demonstrates cloning and drawing circles.

## How it works
- Prototype interface defines clone method
- Concrete classes implement clone
- Client code clones objects instead of creating new ones
