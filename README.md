# Hospital Management System (DSA OEL Project)

Open Ended Lab project for Data Structures and Algorithms course.
Built using core DSA concepts: linked lists, queues, priority insertion.

**Bahria University Karachi Campus**
Class: BS RIS-6(A) Evening
Team: Malahima Adeel (02-239232-043), Urooj Khan (02-239232-052)

## Modules

### 1. Ward & Bed Management (`ward_bed_management.cpp`)
- Linked list of Wards, each Ward holds linked list of Beds
- Add ward, add bed, admit patient, discharge patient, display all wards
- Tracks equipment per bed and sanitation time

### 2. Patient Appointment & Queue Management (`patient_queue_management.cpp`)
- Custom queue (linked list based)
- Normal patients enqueue at rear (FIFO)
- Emergency patients jump to front (priority handling)
- Cancel appointment by ID, display current queue

## How to Run

Each file is standalone. Compile with g++:

```bash
g++ ward_bed_management.cpp -o ward_bed
./ward_bed

g++ patient_queue_management.cpp -o patient_queue
./patient_queue
```

## Concepts Used
- Singly Linked List
- Nested Linked List (Ward -> Bed)
- Queue (FIFO)
- Priority Insertion (Emergency case)
- Dynamic Memory Allocation

## Future Scope
- Merge both modules into single menu-driven system
- Add billing module
- Add doctor scheduling module
- File handling for data persistence
