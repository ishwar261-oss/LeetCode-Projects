
# Split the Bill

A beginner-friendly C++ project that calculates restaurant tips and splits bills equally among multiple people. All monetary values are handled in cents to avoid floating-point precision issues.

## Problem Overview

The project contains two main functions:

- `applyTip()` – Calculates a tip based on a given percentage and adds it to the subtotal.
- `splitEvenly()` – Divides a total bill among a given number of people while distributing any remaining cents fairly.

## Features

- Calculates tips using a percentage.
- Uses half-up rounding to round tips to the nearest cent.
- Splits bills equally among multiple people.
- Distributes leftover cents without losing any amount.
- Ensures that all shares add up exactly to the original total.
- Produces a consistent result for the same input.

## How It Works

### 1. Tip Calculation

The tip is calculated using:

`tip = (subtotal × percent + 50) / 100`

Adding 50 before integer division implements half-up rounding.

**Example:**

- Subtotal: 1000 cents
- Tip percentage: 15%
- Tip: 150 cents
- Final amount: 1150 cents

### 2. Splitting the Bill

The program uses integer division and the modulo operator.

- `base = total / people` calculates the basic share.
- `extra = total % people` calculates the remaining cents.
- The extra cents are distributed one by one to the first few people.

**Example:**

Total: 1000 cents

People: 3

Result:

`{334, 333, 333}`

The shares add up to exactly 1000 cents, and the difference between any two shares is at most one cent.

## Leftover Distribution Decision

I decided to distribute leftover cents to the first people in the list. For example, when 1000 cents is divided among 3 people, the first person receives 334 cents, while the other two receive 333 cents.

This approach is simple, deterministic, and ensures that no money is lost during the split.

## Technologies Used

- C++
- Standard Template Library (STL)
- Vectors
- Functions
- Loops
- Integer Division and Modulo Operator

## Project Structure

```text
Split-The-Bill/
│
├── include/
│   └── split.hpp
│
├── src/
│   └── split.cpp
│
├── tests/
│   └── test_split.cpp
│
├── main.cpp
├── REFLECTION.essay
└── README.md
```

## Example Usage

```cpp
split::applyTip(1000, 15);
// Result: 1150

split::splitEvenly(900, 3);
// Result: {300, 300, 300}

split::splitEvenly(1000, 3);
// Result: {334, 333, 333}
```

## Learning Outcomes

Through this project, I practised:

- Implementing functions using given declarations.
- Working with vectors and loops.
- Understanding integer division and modulo.
- Handling rounding without floating-point calculations.
- Distributing remainders accurately.
- Writing predictable and reliable C++ logic.

---

**Project:** Split the Bill  
**Language:** C++
