# Composite Pattern

## Problem
The Composite pattern composes objects into tree structures to represent part-whole hierarchies. It lets clients treat individual objects and compositions uniformly.

### Why is this a problem?
Managing hierarchies (like files and folders) is complex. Composite simplifies this by treating leaves and composites the same way.

## Real-world Example
- **File System:** Folders and files
- **Graphic Editors:** Groups of shapes

## Benefits
- Simplifies hierarchical structures
- Promotes uniformity in client code
- Supports recursive composition

## Typical Use Cases
- Tree structures (filesystems, organization charts)
- Composite graphics

## Demo
The demo builds a folder containing files and subfolders. The main function shows how all components are treated uniformly.

## How it works
- Composite class holds children
- Leaf class represents individual objects
- Client interacts with both through a common interface
