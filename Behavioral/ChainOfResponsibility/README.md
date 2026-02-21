# Chain of Responsibility Pattern

## Problem
The Chain of Responsibility pattern allows a number of classes to handle a request without knowing the handler beforehand. Requests are passed along a chain until handled.

### Why is this a problem?
Hardcoding request handling logic makes code inflexible. Chain of Responsibility solves this by decoupling sender and receiver.

## Real-world Example
- **Technical Support:** Issues are escalated through support levels
- **Event Handling:** GUI events passed through handlers

## Benefits
- Decouples sender and receiver
- Promotes flexibility and extensibility
- Supports dynamic handler chains

## Typical Use Cases
- Event handling systems
- Logging frameworks

## Demo
The demo builds a chain of handlers for different request levels. The main function demonstrates passing requests along the chain.

## How it works
- Handler interface defines request handling
- Concrete handlers process or pass requests
- Client sends request to chain
