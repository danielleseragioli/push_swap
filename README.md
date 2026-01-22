<img align="center" src="https://spotty-grenadilla-d26.notion.site/image/attachment%3A6ce6e8e2-cabd-41a4-a145-1abea8df862a%3Apushswap.png?table=block&id=2f0113de-b78e-8034-b348-e9c3ea7c1f69&spaceId=d1b02b65-6f05-41fb-9868-69f5ce300038&width=1360&userId=&cache=v2">

<img align="right" src="https://media3.giphy.com/media/v1.Y2lkPTc5MGI3NjExMmZueThkZTNlZDJrZXB1NmVuczNqMzN6Y3V0eWh6dzhtbjJuc2t1eSZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9Zw/D74yIoiOstPA1e3xYL/giphy.gif" width="280">

Project where I implemented a **sorting algorithm** that sorts two stacks <br>
using only a specific set of operations and minimizing the number of moves. <br>

This project helped me strengthen my understanding of:

* Algorithm optimization and cost analysis
* Stack data structures and operations
* Memory-efficient linked list implementations (XOR-linked list)
* Greedy algorithms and problem-solving strategies
* Input validation and error handling
* Modular code design and organization
<br>

---

✅ **Project completed 125% successfully as part of my 42 journey.** <br>
💻 **Language:** C
<br><br>
<img src="https://github.com/danielleseragioli/42_duck_badges/blob/main/badges/push_swap_pin_bonus.png">
<br>

---

## Project Overview

The main objective is to sort a stack of integers using two stacks (`stack_a` and `stack_b`) and a limited set of **operations**. The program outputs the sequence of operations that, when applied, will result in a sorted ascending stack while minimizing the total number of moves.

| Operation | Code | Description |
| --------- | ---- | ----------- |
| **Swap** | `sa`, `sb`, `ss` | Swap the first two elements of a stack (or both) |
| **Push** | `pa`, `pb` | Push the first element from one stack to another |
| **Rotate** | `ra`, `rb`, `rr` | Shift all elements upward; the first goes to the bottom |
| **Reverse Rotate** | `rra`, `rrb`, `rrr` | Shift all elements downward; the last goes to the top |

**Grading Targets:**
- ≤ 700 operations for 100 elements
- ≤ 5500 operations for 500 elements

---

## Build & Usage

**Prerequisites:**
- POSIX environment (Linux/macOS)
- `cc` (gcc/clang), `make`

**Build:**
```bash
make        # builds ./push_swap
make bonus  # builds ./checker (bonus program)
make clean  # remove object files
make fclean # remove objects and executables
make re     # fclean + all
```

**Usage Examples:**

```c
// Sort a small list
./push_swap 3 2 1 4 5

// Validate operations with checker
./push_swap 3 2 1 | ./checker 3 2 1

// Manual operation sequence
echo -e "sa\npb\nra\npa" | ./checker 2 1 3
```

**Input Format:**
- Multiple arguments: `./push_swap 3 2 1`
- Single quoted string: `./push_swap "3 2 1"`
- Error handling: prints `Error` to stderr on invalid input

---

## Key Features

✨ **Algorithm Implementation:**
- Hardcoded optimal sequences for small inputs (2–5 elements)
- Cost-based greedy algorithm for larger inputs (100+ elements)
- Simultaneous operation optimization (`rr`, `rrr`) to minimize moves
- Memory-efficient XOR-linked list implementation for stack traversal

🔧 **Core Components:**
- `ft_make_stack`: Stack creation and input validation
- `ft_index`: Index normalization for sorting
- `ft_get_min` / `ft_total_cost`: Cost computation for each move
- `ft_push_min`: Execute optimal moves based on cost analysis

---

## Algorithm Overview

The sorting strategy adapts based on input size:

**Small Inputs (2–5 elements):**
- Use predefined minimal operation sequences

**Large Inputs (100+ elements):**
1. Compute the cost to move each element to its correct position
2. Select the element with minimum combined cost
3. Execute required rotations, combining them when possible
4. Repeat until stack is sorted

This greedy approach balances solution quality with computation time, ensuring efficient sorting for the contest constraints.

---

## Resources

- [Push_swap Subject](https://github.com/42School/push_swap)
- [XOR Linked Lists](https://www.geeksforgeeks.org/dsa/xor-linked-list-a-memory-efficient-doubly-linked-list-set-1/)
- [Sorting Algorithms](https://www.freecodecamp.org/portuguese/news/algoritmos-de-ordenacao-explicados-com-exemplos-em-python-java-e-c/)
- Community guides and example repositories on GitHub

---

All code changes were reviewed and adapted by the author to respect 42 rules
and ensure learning objectives are met.

## Project layout

- `main.c`, `push_swap.h` — program entry and shared declarations
- `operations/` — implementations of the 11 stack operations
- `stack/` — node creation and XOR traversal helpers
- `algorithm/` — sorting strategies and cost calculation
- `utils/` — input validation and helpers
- `libs/` — included `libft`, `ft_printf`, `get_next_line`


## Project structure

- `main.c` — program entry for `push_swap`.
- `checker.c` — bonus program entry (reads operations from stdin and validates).
- `push_swap.h` — project declarations and structs (`t_stack`, `t_data`).
- `stack/ft_make_stack.c` — argument parsing, validation, stack creation.
- `stack/ft_xor.c` — xor pointer navigation helpers.
- `operations/*.c` — implementations of `push`, `swap`, `rotate`, `reverse_rotate`.
- `algorithm/cost.c` `algorithm/cost_utils.c` `algorithm/sort.c` — strategy and
	cost functions.
- `utils/checks.c` `utils/index.c` — validation and index normalization.
- `libs/` — bundled `libft`, `ft_printf`, `get_next_line` used by the project.

*This project has been created as part of the 42 curriculum by dseragio.*
