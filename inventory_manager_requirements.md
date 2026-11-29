# Inventory Manager — C Practice Project

## Objective

Build a small terminal-based inventory management system in C. The goal is to combine core C concepts into a practical, relatively short project without overengineering it.

## Inventory Item

Each item should contain:

- `id` — unique integer
- `name` — item name
- `quantity` — current quantity
- `price` — unit price

## Menu

The program should present a menu similar to:

```text
===== INVENTORY MANAGER =====

1. Add Item
2. View Inventory
3. Find Item
4. Update Quantity
5. Remove Item
6. Exit
```

## Required Functionality

- **Add Item:** Add a new item to the inventory.
- **View Inventory:** Display all items in a formatted table.
- **Find Item:** Search for an item by ID.
- **Update Quantity:** Modify an item's quantity.
- **Remove Item:** Remove an item from the inventory.
- **Exit:** Clean up allocated memory and exit.

## Constraints

- [ ] **Dynamic inventory:** Do not use a fixed-size inventory array. The inventory must be able to grow dynamically.
- [ ] **Struct pointers:** Pass a pointer to the inventory structure when modifying it.
- [ ] **Functions:** Split functionality into appropriately-sized functions; do not put the whole application in `main()`.
- [ ] **No global mutable state.**
- [ ] **Allocation handling:** Handle allocation failures.
- [ ] **Memory cleanup:** Free dynamically allocated memory.
- [ ] **Input:** Use `fgets()` for text input instead of relying on `scanf()` for strings.
- [ ] **Validation:** Validate user input.

## Suggested File Structure

Start with three files:

```text
inventory_manager/
├── main.c
├── inventory.h
└── inventory.c
```

| File | Responsibility |
|---|---|
| `inventory.h` | Structures, enums, and function declarations |
| `inventory.c` | Inventory operations |
| `main.c` | Menu, input handling, and program flow |

Keep the structure simple; add files only when they provide a clear purpose.

## Build Order

Implement in stages rather than all at once:

1. [ ] **Structures:** Define `Item` and `Inventory`.
2. [ ] **Initialization:** Initialize an empty inventory.
3. [ ] **Add:** Add an item and dynamically grow the storage.
4. [ ] **Display:** Display all items.
5. [ ] **Find:** Retrieve an item by ID.
6. [ ] **Update:** Update an item's quantity.
7. [ ] **Remove:** Remove an item and reorganize the array.
8. [ ] **Menu:** Connect the operations into the menu.
9. [ ] **Cleanup:** Release all allocations.
10. [ ] **Stretch goal — file persistence:** Save and load inventory from a file.

### First Milestone

Focus only on steps **1–3** initially:

- Define the structures.
- Initialize the inventory.
- Implement adding items, including dynamic growth.

Do not implement the remaining operations until this milestone is working and reviewed.

## Concepts Practiced

- Structures (`struct`)
- Arrays and dynamic arrays
- Pointers
- Functions and modular design
- Strings and user input
- Enums
- Preprocessor directives (where appropriate)
- Dynamic memory allocation (`malloc`, `realloc`, `free`)
- Allocation failure handling
- Input validation
- File I/O (stretch goal)
- Compiling and linking multiple C files
