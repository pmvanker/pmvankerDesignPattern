# Adapter Pattern

## Problem
The Adapter pattern allows incompatible interfaces to work together by converting the interface of a class into another interface expected by the client.

### Why is this a problem?
Sometimes you need to use existing classes whose interfaces do not match what you need. Adapter solves this by wrapping the class and translating calls.

## Real-world Example
- **Card Reader:** Acts as an adapter between a memory card and a laptop.
- **Legacy Code Integration:** Adapting old APIs to new systems.

## Benefits
- Enables reuse of existing code
- Promotes flexibility and interoperability
- Decouples client from implementation details

## Typical Use Cases
- Integrating legacy systems
- Bridging incompatible interfaces

## Demo
The demo adapts an old card reader to a new laptop interface. The adapter wraps the old reader and exposes the expected method.

## How it works
- Adapter class wraps the adaptee
- Client uses the adapter's interface
- Adapter translates calls to the adaptee
