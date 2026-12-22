# Data Structures Library

A growing, multi-language collection of data structure implementations, concepts, operations, complexity analysis, and test cases.

The repository is organized into two independent areas:

- **Implementations/** — source code grouped by concept, language, and variation.
- **Documentation/** — concept explanations, operation details, complexity, testing guidance, and learning notes.

## Languages

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Java](https://img.shields.io/badge/Java-ED8B00?style=for-the-badge&logo=openjdk&logoColor=white)

## Repository contents

| Concept | Implementations | Documentation |
|---|---|---|
| Linked List | C, C++, Java — SLL, DLL, SCL, DCL | [Linked List documentation](Documentation/Linked-List/README.md) |
| Stack | Planned | Planned |
| Queue | Planned | Planned |
| Tree | Planned | Planned |
| Graph | Planned | Planned |
| Searching | Planned | Planned |
| Sorting | Planned | Planned |

## Quick navigation

- [Implementation source folders](Implementations/)
- [Documentation index](Documentation/INDEX.md)
- [Concept documentation template](Documentation/_templates/CONCEPT_TEMPLATE.md)

## Linked List implementations

| Language | Singly (SLL) | Doubly (DLL) | Singly Circular (SCL) | Doubly Circular (DCL) |
|---|---|---|---|---|
| C | [SLL](Implementations/Linked-List/C/SLL/) | [DLL](Implementations/Linked-List/C/DLL/) | [SCL](Implementations/Linked-List/C/SCL/) | [DCL](Implementations/Linked-List/C/DCL/) |
| C++ | [SLL](Implementations/Linked-List/C++/SLL/) | [DLL](Implementations/Linked-List/C++/DLL/) | [SCL](Implementations/Linked-List/C++/SCL/) | [DCL](Implementations/Linked-List/C++/DCL/) |
| Java | [SLL](Implementations/Linked-List/Java/SLL/) | [DLL](Implementations/Linked-List/Java/DLL/) | [SCL](Implementations/Linked-List/Java/SCL/) | [DCL](Implementations/Linked-List/Java/DCL/) |

> Source files are added separately. This starter structure does not replace or modify your original implementations.

## Documentation

Each concept should have its own documentation folder containing:

1. Introduction and terminology
2. Types and variations
3. Operations and their behavior
4. Time and space complexity
5. Test cases and edge cases
6. Memory-management considerations
7. Applications and implementation links

See [Documentation/INDEX.md](Documentation/INDEX.md).

## Project status

This repository is designed to grow incrementally. New concepts can be added under `Implementations/` and documented independently under `Documentation/`.

## Contributing / adding a new concept

1. Create a folder under `Implementations/<Concept>/`.
2. Add language-specific folders and implementation variants.
3. Create a matching folder under `Documentation/<Concept>/`.
4. Follow the [concept documentation template](Documentation/_templates/CONCEPT_TEMPLATE.md).
5. Update the root README and `Documentation/INDEX.md`.

## License

A license has not yet been selected. Add a `LICENSE` file once you decide how others may use, modify, and distribute this project.
