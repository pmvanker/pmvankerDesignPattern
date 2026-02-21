# Flyweight Pattern

## Problem
The Flyweight pattern uses sharing to support large numbers of fine-grained objects efficiently. It minimizes memory usage by sharing common parts of state.

### Why is this a problem?
Creating many similar objects can waste memory. Flyweight solves this by sharing objects where possible.

## Real-world Example
- **Text Editors:** Share character objects for memory efficiency
- **Game Development:** Share graphical assets

## Benefits
- Reduces memory usage
- Improves performance
- Supports large-scale object creation

## Typical Use Cases
- Large collections of similar objects
- Resource sharing

## Demo
The demo shows a factory sharing character objects for a string. The main function demonstrates how flyweights are reused.

## How it works
- Factory manages shared objects
- Client requests objects from factory
- Shared objects are reused
