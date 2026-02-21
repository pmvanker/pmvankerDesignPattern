# Proxy Pattern

## Problem
The Proxy pattern provides a surrogate or placeholder for another object to control access to it. It can add security, caching, or logging to the real object.

### Why is this a problem?
Direct access to objects can be unsafe or inefficient. Proxy solves this by controlling access and adding extra behavior.

## Real-world Example
- **Internet Proxy:** Controls access to web resources
- **Virtual Proxy:** Loads objects on demand

## Benefits
- Controls access to objects
- Adds extra functionality (security, caching)
- Supports lazy initialization

## Typical Use Cases
- Security proxies
- Remote proxies
- Virtual proxies

## Demo
The demo shows a proxy controlling access to internet sites. The main function demonstrates allowed and denied access.

## How it works
- Proxy class wraps real object
- Client uses proxy instead of real object
- Proxy adds extra behavior before delegating
