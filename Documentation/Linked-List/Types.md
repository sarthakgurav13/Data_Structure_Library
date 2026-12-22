# Types of Linked Lists

## 1. Singly Linked List (SLL)

Each node stores data and a link to the next node. Traversal proceeds in the forward direction. The final node points to `null` / `NULL`.

## 2. Doubly Linked List (DLL)

Each node stores data, a next link, and a previous link. Traversal can proceed forward and backward. The first node's previous link and the last node's next link are normally null.

## 3. Singly Circular Linked List (SCL)

Each node stores data and a next link. The final node points back to the first node, forming a cycle. There is no null link at the end of a non-empty list.

## 4. Doubly Circular Linked List (DCL)

Each node stores data, next, and previous links. The final node's next link points to the first node, and the first node's previous link points to the final node.

## Comparison

| Type | Links per node | Forward traversal | Backward traversal | Circular |
|---|---:|---|---|---|
| SLL | 1 | Yes | No | No |
| DLL | 2 | Yes | Yes | No |
| SCL | 1 | Yes | No | Yes |
| DCL | 2 | Yes | Yes | Yes |

## Structural invariants

- **SLL:** The last node's `next` link is null.
- **DLL:** `first.prev` is null and `last.next` is null; adjacent links must agree in both directions.
- **SCL:** `last.next` must equal `first`.
- **DCL:** `last.next` must equal `first`, and `first.prev` must equal `last`.
- An empty list should have its endpoint references set to null.
- A one-node circular list must point back to itself through its circular links.
