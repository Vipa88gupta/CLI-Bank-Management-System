# 🏦 CLI Bank Management System

A simple Command-Line Interface (CLI) based Bank Management System built in C++. This project demonstrates the use of Object-Oriented Programming (OOP) concepts such as classes, encapsulation, constructors, and member functions.

## 📌 Features

- Create a bank account
- Deposit money
- Withdraw money
- Check account balance
- User-friendly menu-driven interface
- Simple and beginner-friendly C++ implementation

---

## 📂 Project Structure

```
Bank-Management-System/
│
├── account.h        # Account class declaration
├── account.cpp      # Account class definitions
├── setup.cpp        # Main program and menu interface
└── README.md        # Project documentation
```

---

## 🛠 Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Command Line Interface (CLI)

---

## 📖 Account Class

The `Account` class manages individual bank accounts.

### Attributes

| Attribute | Type | Description |
|------------|------|-------------|
| id | int | Unique account ID |
| name | string | Account holder name |
| balance | double | Current account balance |

### Methods

```cpp
Account(int id, string name, double balance);
```
Constructor to initialize account details.

```cpp
int getId();
```
Returns account ID.

```cpp
string getName();
```
Returns account holder name.

```cpp
double getBalance();
```
Returns current balance.

```cpp
void deposit(double amount);
```
Adds a specified amount to the account balance.

```cpp
bool withdraw(double amount);
```
Withdraws money if sufficient balance is available.

```cpp
void display();
```
Displays account information.

---

## 📜 Menu Interface

The program provides the following menu:

```text
===== Bank Management System =====
1. Create Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. Exit
Enter your choice:
```

Current implementation contains placeholders for banking operations and can be extended further.

---

## 🚀 How to Compile and Run

### Using g++

Compile the project:

```bash
g++ setup.cpp account.cpp -o bank
```

Run the executable:

```bash
./bank
```

### Windows

```bash
g++ setup.cpp account.cpp -o bank.exe
bank.exe
```

---

## 💻 Example Output

```text
===== Bank Management System =====
1. Create Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. Exit
Enter your choice: 2

[ Deposit - Coming Soon ]
```

---

## 🔮 Future Enhancements

- Multiple account support
- Persistent file storage
- Account search by ID
- Money transfer between accounts
- Transaction history
- PIN-based authentication
- Admin dashboard

---

## 🎯 Learning Outcomes

This project helps understand:

- Classes and Objects
- Constructors
- Encapsulation
- Header Files
- Function Implementation
- Menu-Driven Programs
- Basic Banking Logic

---

## 👨‍💻 Author

**Anushka**
B.Tech CSE (AI & ML)

---

## 📄 License

This project is open-source and available for educational purposes.
