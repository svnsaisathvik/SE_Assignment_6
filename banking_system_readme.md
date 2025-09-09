# Banking System C++ Implementation

## Overview
This C++ program implements a comprehensive banking system that demonstrates object-oriented programming concepts including inheritance, composition, aggregation, and association relationships as depicted in the UML class diagram. The system manages customers, different types of bank accounts, and administrative functions.

## How to Run the Code

### Prerequisites
- C++ compiler supporting C++11 or later
- Standard Template Library (STL) support

### Compilation Options

#### Using g++ (Recommended)
```bash
g++ -o banking_system bank.cpp
./banking_system
```

## Class Relationships Implementation

The code accurately reflects all the relationships shown in the UML class diagram:

### 1. **Aggregation Relationship: Customer ◆→ Date**
**Relationship Type**: Weak "has-a" relationship where Customer refers to a Date object
```cpp
class Customer {
private:
    Date DOB;  // Customer contains a Date object for date of birth
};
```
**Explanation**: Each Customer object has a Date object for storing date of birth, but the Date can exist independently outside the Customer.

### 2. **Composition Relationship: Customer ◇→ Account**
**Relationship Type**: Strong ownership relationship
```cpp
class Customer {
private:
    vector<int> accounts;  // Customer directly owns accounts through their numbers
};
```
**Explanation**: Customer maintains a list of accounts they own. Accounts are tightly bound to the Customer's lifecycle, making it a composition.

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
**Explanation**: Both Savings and CreditAccount inherit from the base Account class, gaining access to common functionality while adding their own specific features.

### 4. **Association Relationship: Admin → Account**
**Relationship Type**: Uses/knows-about relationship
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
**Explanation**: Admin class is associated with Account functionality indirectly through Customer management. Admin can view and manage customer accounts but does not own them.

### 5. **Aggregation Relationship: Admin ◆→ Date**
**Relationship Type**: Weak "has-a" relationship
```cpp
class Admin {
private:
    Date DOB;  // Admin contains a Date object for date of birth
};
```
**Explanation**: Similar to Customer, Admin has a Date object for storing date of birth, but the Date can exist independently.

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
- **Composition**: Customer owning Account objects
- **Aggregation**: Customer and Admin containing Date objects
- **Association**: Admin interacting with Accounts through Customers
- **Polymorphism**: Different account types with specialized behaviors

