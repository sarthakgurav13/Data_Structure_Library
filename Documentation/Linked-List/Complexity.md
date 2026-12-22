# Linked List — Complexity Analysis

Let `n` represent the number of nodes.

## Typical time complexity

The table assumes a conventional implementation with references to the first node, and (where used) the last node and node count.

| Operation | SLL | DLL | SCL | DCL |
|---|---:|---:|---:|---:|
| Insert at beginning | O(1) | O(1) | O(1) | O(1) |
| Insert at end with `last` | O(1) | O(1) | O(1) | O(1) |
| Delete at beginning | O(1) | O(1) | O(1) | O(1) |
| Delete at end | O(n) | O(1) | O(n) | O(1) |
| Insert at position | O(n) | O(n) | O(n) | O(n) |
| Delete at position | O(n) | O(n) | O(n) | O(n) |
| Search by value | O(n) | O(n) | O(n) | O(n) |
| Display / traversal | O(n) | O(n) | O(n) | O(n) |
| Count with maintained counter | O(1) | O(1) | O(1) | O(1) |

These values assume the implementation maintains both endpoints for circular lists and a node counter. If an implementation does not maintain a tail reference or count, the relevant operation may take O(n).

## Space complexity

- Storing `n` nodes requires O(n) space.
- SLL and SCL store one link per node.
- DLL and DCL store two links per node.
- Iterative traversal generally uses O(1) auxiliary space.
- Recursive traversal generally uses O(n) call-stack space in the worst case.

## Important distinction

Insertion or deletion at a known node can require O(1) link updates. Finding that node by position or value generally takes O(n), so the complete position-based operation is O(n).
