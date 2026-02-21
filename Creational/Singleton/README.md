# Singleton Pattern

## Problem
The Singleton pattern ensures that a class has only one instance and provides a global point of access to it. This is useful when exactly one object is needed to coordinate actions across the system. It prevents accidental creation of multiple instances, which could lead to inconsistent state or resource conflicts.

### Why is this a problem?
In many applications, certain resources (like configuration managers, loggers, or connection pools) must be shared. If multiple instances are created, it can cause bugs, wasted resources, or inconsistent behavior.

## Real-world Example
- **Logger:** Only one logger instance is needed so all parts of the application write to the same log file.
- **Configuration Manager:** Ensures all parts of the application use the same configuration settings.
- **Database Connection Pool:** Manages connections efficiently and avoids duplicate pools.

## Benefits
- Controlled access to shared resources
- Consistent state across the application
- Lazy initialization (object created only when needed)
- Prevents unnecessary duplication

## Typical Use Cases
- Logging
- Configuration management
- Resource management (thread pools, connection pools)

## Demo
This demo builds a singleton Logger class. The constructor is private, so only the class itself can create an instance. The static `getInstance()` method returns the same Logger object every time. The demo shows that two references to Logger are actually the same instance, proving the singleton behavior.

## How it works
- The static local variable in `getInstance()` is initialized only once.
- The constructor is private, so no other code can create a Logger.
- Copy constructor and assignment operator are deleted to prevent copying.
- All logging goes through the same Logger instance.
