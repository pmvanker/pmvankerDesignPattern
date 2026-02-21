# Facade Pattern

## Problem
The Facade pattern provides a simplified interface to a complex subsystem. It hides the complexity and makes the subsystem easier to use.

### Why is this a problem?
Complex subsystems can be hard to use and maintain. Facade solves this by exposing a simple interface.

## Real-world Example
- **Hotel Concierge:** Simplifies access to many hotel services
- **API Gateways:** Simplifies access to multiple microservices

## Benefits
- Simplifies usage of complex systems
- Promotes loose coupling
- Makes code easier to maintain

## Typical Use Cases
- Wrapping complex libraries
- Simplifying APIs

## Demo
The demo shows a concierge class providing access to room and laundry services. The main function demonstrates using the facade.

## How it works
- Facade class wraps subsystem classes
- Client uses facade instead of subsystem
- Facade delegates calls to subsystem
