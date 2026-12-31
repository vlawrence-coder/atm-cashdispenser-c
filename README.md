# ATM Cash Dispensing Simulator in C

A command-line Automated Teller Machine (ATM) simulator written in C that breaks down withdrawal requests into optimal Philippine Peso bill denominations (`1000`, `500`, `100`, and `50`).

## Features
* **Optimal Bill Breakdown:** Uses integer division and modulo arithmetic to dispense the fewest possible physical bills.
* **Strict Input Validation:** Rejects non-numeric entries, negative or zero amounts, and withdrawals not divisible by 50.
* **Formatted Console Receipt:** Displays an aligned summary table showing the count of each bill denomination and total pieces dispensed.
* **Multi-Transaction Tracking:** Allows consecutive withdrawals in one session and logs total valid transactions upon exit.

## Tech Stack
* **Language:** C (Standard C99/C11)
* **Compiler:** GCC / MinGW / Clang

## How to Compile and Run

1. **Clone the repository:**
   ```bash
   git clone https://github.com/vlawrence-coder/atm-cashdispenser-c.git
   cd atm-cashdispenser-c
   ```

2. **Compile the program:**
   ```bash
   gcc main.c -o atm_simulator
   ```

3. **Run the executable:**
   * **Windows:** `atm_simulator.exe`
   * **Linux / macOS:** `./atm_simulator`

## Sample Output
```text
Enter Withdrawal Amount (PHP): 2650

======================================

| CASH DISPENSING SUMMARY            |
======================================

| 1000 Bills     :                 2 |
| 500 Bills      :                 1 |
| 100 Bills      :                 1 |
| 50 Bills       :                 1 |
--------------------------------------

| TOTAL PIECES OF BILLS:           5 |
======================================
```

## Author
* **Mark Lawrence A. Verano** — 1st-Year BS Information Technology Student, Our Lady of Fatima University
