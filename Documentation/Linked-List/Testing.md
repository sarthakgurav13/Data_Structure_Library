# Linked List — Testing and Edge Cases

Use the following test plan for each language and each list type.

## Essential test cases

| Test | Initial state / action | Expected result |
|---|---|---|
| Empty display | Display an empty list | No crash; no invalid dereference |
| Empty count | Count an empty list | `0` |
| First insertion | Insert one value into an empty list | One node; count is `1` |
| Last insertion | Insert into a non-empty list | New value appears at the end |
| Multiple insertions | Insert several values | Correct order and count |
| Delete first | Delete from a multi-node list | First node is removed |
| Delete last | Delete from a multi-node list | Last node is removed |
| Delete only node | Delete from a one-node list | List becomes empty; count is `0` |
| Insert middle | Insert at a valid middle position | Correct order and links |
| Delete middle | Delete at a valid middle position | Correct order and links |
| Invalid insertion | Insert at position below `1` or above `count + 1` | List remains unchanged |
| Invalid deletion | Delete at position below `1` or above `count` | List remains unchanged |

## Structure-specific checks

- **SLL:** The final node's next link is null.
- **DLL:** Each adjacent pair links to each other in both directions.
- **SCL:** Starting at the first node and following `next` returns to the first node.
- **DCL:** Forward and backward traversal both return to their respective starting nodes after one full cycle.

## After every mutation

Verify:

1. The displayed sequence is correct.
2. The count matches the actual number of nodes.
3. Empty/non-empty endpoint references are correct.
4. No unexpected cycle exists in non-circular lists.
5. Circular lists return to the first node without visiting a node twice.
6. No node is skipped or linked to itself accidentally.

## Testing discipline

Test one operation at a time while learning. Then test combinations of operations. Include empty, single-node, and multi-node cases because many linked-list defects occur at these boundaries.
