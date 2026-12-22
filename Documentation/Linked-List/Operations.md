# Linked List Operations

This page describes the common operations expected in the implementations.

## Core operations

| Operation | Description |
|---|---|
| `InsertFirst(value)` | Add a node at the beginning. |
| `InsertLast(value)` | Add a node at the end. |
| `DeleteFirst()` | Remove the first node. |
| `DeleteLast()` | Remove the last node. |
| `InsertAtPos(value, position)` | Insert a node at a one-based position. |
| `DeleteAtPos(position)` | Delete the node at a one-based position. |
| `Display()` | Traverse and print the list. |
| `Count()` | Return the number of nodes. |

## Position convention

The implementations in this repository use one-based positions:

- Position `1` means the first node.
- Position `Count() + 1` is valid for insertion at the end.
- For deletion, valid positions are from `1` through `Count()`.
- Invalid positions should be reported and must not modify the list.

## Important cases

Every insertion and deletion should handle:

1. An empty list.
2. A list containing exactly one node.
3. A list containing multiple nodes.
4. Operations at the beginning.
5. Operations at the end.
6. Operations in the middle.
7. Invalid positions.

## Pointer/reference update discipline

When inserting or deleting, update all affected links before considering the operation complete. For doubly linked lists, update both the `next` and `prev` relationships. For circular lists, preserve the links between the first and last nodes.

## Count maintenance

Increment the node count exactly once after a successful insertion. Decrement it exactly once after a successful deletion. Invalid operations and operations on an empty list must not change the count.
