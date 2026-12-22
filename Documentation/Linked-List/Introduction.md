# Linked List — Introduction

## Definition

A linked list is a dynamic linear data structure consisting of nodes. A node contains a data field and link field(s) that refer to other nodes.

Unlike an array, linked-list nodes do not need to occupy contiguous memory locations.

## Key terminology

- **Node:** A single element in the list.
- **Data:** The value stored in a node.
- **Next link:** Reference or pointer to the next node.
- **Previous link:** Reference or pointer to the previous node, when supported.
- **First / Head:** Reference to the first node.
- **Last / Tail:** Reference to the final node.
- **Count:** Number of nodes currently in the list.

## Characteristics

- The list can grow or shrink during program execution.
- Insertion and deletion can be efficient when the required node or its predecessor is already known.
- Accessing an element by index generally requires traversal.
- Pointer/reference updates must preserve the list's structural invariants.

## Linked list versus array

| Property | Array | Linked list |
|---|---|---|
| Storage | Contiguous elements | Nodes connected by links |
| Indexed access | Usually O(1) | O(n) |
| Insert/delete at beginning | Usually O(n) due to shifting | O(1) |
| Extra link storage | No per-element links | One or more links per node |
| Resizing | May require reallocation | Nodes can be added individually |

The exact trade-offs depend on the language, implementation, and operation being performed.
