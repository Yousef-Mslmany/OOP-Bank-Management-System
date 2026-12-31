# OOP Bank Management System (C++)

A modular, console-based banking application engineered in **C++** using **Object-Oriented Programming (OOP)** principles, custom reusable libraries, bitwise role-based access control, and structured file-based persistence.

---

## Key Features

### Client Management
* View full client list with formatted tabular output.
* Add, update, delete, and search clients by account number.
* Automatic input validation and duplicate account number prevention.

### Financial Transactions
* **Deposit & Withdraw:** Real-time balance updates with confirmation prompts and insufficient-balance checks.
* **Total Balances:** Aggregated view of all client balances with amount-to-text conversion.
* **Account Transfers & Transfer Log:** Direct transfers between accounts with timestamped audit logging (`TransferLog.txt`).

### User Management & Security
* **Authentication:** Login screen with a 3-attempt lockout mechanism and password encryption/decryption.
* **Bitwise Role-Based Access Control (RBAC):** Granular per-screen permissions managed using bitwise flags.
* **Login Register:** Automatic tracking of every successful login with date, time, username, and permissions (`LoginRegister.txt`).

### Currency Exchange Module
* Browse all supported currencies and exchange rates.
* Search currencies by country or currency code.
* Update currency exchange rates dynamically.
* Built-in **Currency Calculator** for instant conversion between any two currencies via USD.

---

## Architecture & Project Structure

The project enforces separation of concerns by isolating business models, reusable libraries, UI screens, and persistent data files:

```text
BankManagementSystem/
├── BankManagementSystem.sln
└── BankManagementSystem/
    ├── Core/                  # Business logic & domain models (Person, BankClient, User, Currency, Global)
    ├── Lib/                   # Custom C++ utility libraries (String, Date, InputValidate, Util)
    ├── Screens/               # Console UI layer inheriting from clsScreen
    │   ├── Client/            # Client CRUD & transaction screens
    │   ├── Currencies/        # Currency exchange & calculator screens
    │   ├── User/              # User management, login & login register screens
    │   ├── clsScreen.h        # Base screen header & permission check helper
    │   └── clsMainScreen.h    # Main navigation hub
    ├── Data/                  # Flat-file storage (Clients, Users, Currencies, TransferLog, LoginRegister)
    ├── main.cpp               # Application entry point
    └── BankManagementSystem.vcxproj
```

---

## Tech Stack & Concepts Applied

* **Language:** C++
* **IDE & Toolset:** Visual Studio 2022 (`v143`)
* **OOP Concepts:** Encapsulation, Inheritance, Abstraction, Composition, and Polymorphism
* **Engineering Practices:** Separation of UI & Business Logic, Custom Reusable Header Libraries, Bitwise Permissions, Serialization/Deserialization via `fstream`

---

## Getting Started

### Prerequisites
* Windows with **Visual Studio 2022** (Desktop development with C++ workload).

### Build & Run
1. Clone the repository:
   ```bash
   git clone https://github.com/Yousef-Mslmany/OOP-Bank-Management-System.git
   ```
2. Open `BankManagementSystem.sln` in Visual Studio 2022.
3. Build and run the project (`Ctrl + F5`).

### Demo Credentials
Use the default administrator account stored in `Data/Users.txt` to explore all modules:
* **Username:** `Admin`
* **Password:** `1234`

---

## Author

**Yousef Mslmany**
* LinkedIn: [linkedin.com/in/yousef-mslmany](https://www.linkedin.com/in/yousef-mslmany)