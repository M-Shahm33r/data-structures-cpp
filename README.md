# Data Structures in C++

Core data structures written from scratch in C++, without STL containers. Each one is a small menu-driven console program from my Data Structures lab coursework.

| Topic | Program | What it shows |
|---|---|---|
| Arrays | [array_operations](arrays/array_operations.cpp) | Insert, delete and search with element shifting |
| Arrays | [employee_payroll](arrays/employee_payroll.cpp) | Record management and pay slips with an array of objects |
| Arrays | [mobile_inventory](arrays/mobile_inventory.cpp) | Insert at start, with duplicate IMEI checks |
| Linked list | [club_registration](linked-lists/club_registration.cpp) | Singly linked list with head and tail insertion |
| Stack | [undo_stack](stacks/undo_stack.cpp) | Undo history using push, pop and peek |
| Queue | [token_queue](queues/token_queue.cpp) | Linear queue for a customer token system |
| Queue | [circular_patient_queue](queues/circular_patient_queue.cpp) | Circular queue that reuses freed slots |
| Deque | [circular_deque](deques/circular_deque.cpp) | Insert and delete at both ends of a circular array |

## Build and run

You need `make` and a C++17 compiler (GCC or Clang).

```bash
make
./build/deques/circular_deque
```
