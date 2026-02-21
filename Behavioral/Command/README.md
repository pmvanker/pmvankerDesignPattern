# Command Pattern

## Problem
The Command pattern encapsulates a request as an object, allowing parameterization and queuing of requests. It decouples the sender from the receiver.

### Why is this a problem?
Directly invoking methods ties code to specific actions. Command solves this by representing actions as objects.

## Real-world Example
- **Remote Controls:** Each button is a command object
- **Undo/Redo:** Commands can be stored and replayed

## Benefits
- Decouples sender and receiver
- Supports undo/redo
- Enables queuing and logging of requests

## Typical Use Cases
- GUI actions
- Transaction systems

## Demo
The demo creates command objects for turning a light on and off. The main function demonstrates executing commands.

## How it works
- Command interface defines execute method
- Concrete commands implement actions
- Client stores and executes commands
