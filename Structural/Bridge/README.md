# Bridge Pattern

## Problem
The Bridge pattern decouples an abstraction from its implementation so that the two can vary independently. It separates the interface from the implementation.

### Why is this a problem?
Tightly coupling abstraction and implementation makes code hard to extend. Bridge solves this by splitting them into separate hierarchies.

## Real-world Example
- **Remote Controls:** Abstraction (remote) operates different devices (TV, radio).
- **UI Frameworks:** Abstraction (widget) separated from platform-specific implementation.

## Benefits
- Promotes flexibility and extensibility
- Allows independent evolution of abstraction and implementation
- Reduces code duplication

## Typical Use Cases
- Device control systems
- UI libraries

## Demo
The demo shows a remote control abstraction operating TV and radio devices. The main function demonstrates turning devices on and off using the bridge.

## How it works
- Abstraction holds a reference to implementation
- Implementation defines device-specific behavior
- Client uses abstraction, which delegates to implementation
