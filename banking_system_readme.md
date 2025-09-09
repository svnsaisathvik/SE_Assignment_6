# Banking System C++ Implementation

## Overview
This C++ program implements a comprehensive banking system that demonstrates object-oriented programming concepts including inheritance, composition, and association relationships as depicted in the UML class diagram. The system manages customers, different types of bank accounts, and administrative functions.

## How to Run the Code

### Prerequisites
- C++ compiler supporting C++11 or later
- Standard Template Library (STL) support

### Compilation Options

#### Method 1: Using g++ (Recommended)
```bash
g++ -std=c++11 -o banking_system main.cpp
./banking_system
```

#### Method 2: Using clang++
```bash
clang++ -std=c++11 -o banking_system main.cpp
./banking_system
```

#### Method 3: Visual Studio (Windows)
1. Create a new C++ Console Application project
2. Replace the default code with the provided code
3. Build the solution (Ctrl+Shift+B)
4. Run without debugging (Ctrl+F5)

#### Method 4: Online Compilers
You can also test the code using online C++ compilers:
- **repl.it**: Create a C++ repl and paste the code
- **ideone.com**: Select C++17 and run
- **onlinegdb.com**: Choose C++ compiler and execute

## Class Relationships Implementation

The code accurately reflects all the relationships shown in the UML class diagram:

### 1. **Composition Relationship: Customer ◆→ Date**
**Relationship Type**: Strong "has-a" relationship where Customer owns Date object
```cpp
class Customer {
private:
    Date DOB;  // Customer contains and owns a Date object
};
```
**Explanation**: Each Customer object contains a Date object for storing date of birth. The Date object's lifetime is tied to the Customer object - when Customer is destroyed, so is the Date.

### 2. **Association Relationship: Customer ◇→ Account**
**Relationship Type**: Weak "knows-about" relationship
```cpp
class Customer {
private:
    vector<int> accounts;  // Customer maintains references to Account numbers
};
```
**Explanation**: Customer maintains a list of account numbers they are associated with. The Customer doesn't own the Account objects directly but knows which accounts belong to them.

### 3. **Inheritance Relationship: Account ←△ Savings, Account ←△ CreditAccount**
**Relationship Type**: "Is-a" relationship with polymorphism
```cpp
class Savings : public Account {
private:
    double balance;
public:
    void addBalance(double amount);
    void reduceBalance(double amount);
};

class CreditAccount : public Account {
private:
    int creditScore;
    double debt;
public:
    void getAmount(double amount);
    void fillDebts(double amount);
};
```
**Explanation**: Both Savings and CreditAccount inherit from the base Account class, gaining access to common functionality like password management and account holder information, while adding their own specific features.

### 4. **Usage Relationship: Admin → Account**
**Relationship Type**: Dependency relationship
```cpp
class Admin {
public:
    void DisplayCustomers() {
        // Admin uses Customer objects which contain account information
        for (const auto &cust : customers) {
            cust.displayCustomer();  // Displays account details
        }
    }
};
```
**Explanation**: Admin class uses and manages Account functionality indirectly through Customer management. Admin can view and manage customer accounts but doesn't own them directly.

### 5. **Composition Relationship: Admin ◆→ Date**
**Relationship Type**: Strong "has-a" relationship
```cpp
class Admin {
private:
    Date DOB;  // Admin owns a Date object for date of birth
};
```
**Explanation**: Similar to Customer, Admin contains and owns a Date object for storing the administrator's date of birth.

## Program Features

### Customer Management
- Store customer personal information (name, age, PAN, Aadhar, credit score)
- Associate customers with multiple accounts
- Display comprehensive customer details

### Account Operations
- **Savings Account**: Deposit and withdraw money with balance tracking
- **Credit Account**: Borrow money and repay debts with credit score tracking
- **Password Management**: Secure password checking and changing functionality

### Administrative Functions
- Admin login and authentication
- View all customers and their account details
- Manage banking system operations

## Sample Output
When you run the program, you'll see:
1. Customer information display for Alice and Bob
2. Savings account operations (deposits, withdrawals)
3. Credit account operations (borrowing, debt repayment)
4. Password change demonstrations
5. Admin functionality showcasing customer management

## Key OOP Concepts Demonstrated
- **Encapsulation**: Private data members with public getter/setter methods
- **Inheritance**: Base Account class with derived Savings and CreditAccount classes
- **Composition**: Customer and Admin classes containing Date objects
- **Association**: Customer referencing account numbers
- **Polymorphism**: Different account types with specialized behaviors