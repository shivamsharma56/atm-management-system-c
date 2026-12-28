# ATM Management System in C

A small, menu-driven ATM simulation written in C. It runs in the console and lets a user check a balance, deposit money, withdraw money, or exit.

## Features

- Check the current balance
- Deposit money
- Withdraw money when funds are available
- Repeat menu actions until the user exits

## Requirements

- A C compiler, such as GCC or Clang
- A terminal or command prompt

## Build and run

Save the program source as `atm.c` in the same folder as this README. If your source file has a different name, replace `atm.c` in the commands below with that filename.

### Windows (GCC)

```powershell
gcc atm.c -o atm.exe
.\atm.exe
```

### macOS or Linux (GCC or Clang)

```sh
gcc atm.c -o atm
./atm
```

## How to use

When the program starts, choose an option from the menu:

1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit

Enter the number for the action you want, then follow the prompt. The balance starts at `0` each time the program runs.

## Project files

```text
.
├── atm.c
└── README.md
```

## Notes

This is a beginner console project for practicing C functions, input, and `switch` statements. It is only a simulation: it does not connect to a bank, save the balance after the program closes, or handle real transactions.
