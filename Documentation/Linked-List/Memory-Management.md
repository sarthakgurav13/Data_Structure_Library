# Linked List — Memory Management

Memory handling differs across C, C++, and Java.

## C

- Allocate nodes dynamically, commonly with `malloc`.
- Check whether allocation succeeded before dereferencing the returned pointer.
- Release removed nodes with `free`.
- Release all remaining nodes when the list is no longer needed.
- Avoid using a pointer after its node has been freed.

## C++

- Nodes created with `new` should be released with `delete`.
- Every successful allocation should have a clear ownership and cleanup path.
- Consider implementing a destructor for a list class that owns its nodes.
- If copying a list-owning class, define safe copy behavior or disable copying to avoid double deletion and dangling pointers.
- Do not access a node after deleting it.

## Java

- Objects are created with `new` and reclaimed by the garbage collector when no longer reachable.
- Removed nodes should be unlinked from the list so they are no longer retained unnecessarily.
- Set obsolete references to null when useful for clarity and to avoid retaining references.
- Garbage collection does not remove logical bugs such as cycles in traversal or incorrect endpoint references.

## Common memory and reference errors

- Memory leak: allocated native memory is never released.
- Dangling pointer: a pointer refers to memory that has already been freed.
- Double free / double delete: the same allocation is released more than once.
- Null dereference: code accesses a member through a null reference.
- Lost node: links are overwritten before the remaining part of the list is connected.
- Unintended self-loop: a node is accidentally linked to itself.

## Ownership principle

For C and C++, document which object or function owns each node and is responsible for releasing it. Keep allocation, insertion, removal, and cleanup behavior consistent.
