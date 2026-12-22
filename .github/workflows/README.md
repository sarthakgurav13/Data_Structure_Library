# CI workflow setup

Automated compilation and testing is intentionally not enabled in this starter scaffold yet.

Before adding a workflow, establish and document:
- The exact source filenames and entry points.
- How each C and C++ implementation is compiled.
- How Java classes are compiled and run (including package/class naming).
- The expected test output or exit-code behavior.

Once those conventions are stable, add a workflow that compiles and tests each implementation. This avoids a misleading CI workflow that reports success without actually testing the programs.
