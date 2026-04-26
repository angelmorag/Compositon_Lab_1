# Inheritance & Composition Lab - Bank Account System

This project extends a multi-class bank account system by implementing **Composition**. It utilizes a `Transaction` class to maintain a dynamic history of all account activities within the `BankAccount` base class.

## Data Dictionary

| Class | Attribute | Data Type | Description |
| :--- | :--- | :--- | :--- |
| **Transaction** | `type` | `std::string` | The type of activity (e.g., Deposit, Withdrawal). |
| **Transaction** | `amount` | `double` | The monetary value of the transaction. |
| **Transaction** | `timestamp` | `std::string` | The date and time the transaction occurred. |
| **BankAccount** | `accountNumber` | `int` | Unique identifier for the account. |
| **BankAccount** | `accountHolderName` | `char*` | Dynamic memory pointer for the holder's name. |
| **BankAccount** | `balance` | `double` | Current monetary balance. |
| **BankAccount** | `transactionHistory`| `vector<Transaction>` | **Composition:** A collection of all account actions. |
| **CheckingAccount**| `transactionFee` | `double` | Fee charged for each withdrawal. |
| **SavingsAccount** | `interestRate` | `double` | Percentage used to calculate interest gains. |

## Methods List

| Method Signature | Return Type | Description |
| :--- | :--- | :--- |
| `BankAccount::operator+=(amount)` | `BankAccount&` | Deposits funds and logs a "Deposit" transaction. |
| `BankAccount::withdraw(amount)` | `void` | Deducts funds and logs a "Withdrawal" transaction. |
| `BankAccount::printHistory()` | `void` | Iterates through the vector to print all logged actions. |
| `BankAccount::getCurrentTime()` | `std::string` | Helper that returns the formatted system time. |
| `CheckingAccount::withdraw(amount)`| `void` | Overrides base withdrawal to include the transaction fee. |
| `SavingsAccount::calculateInterest()`| `void` | Applies interest to the balance and logs the deposit. |
