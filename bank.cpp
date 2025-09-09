#include <iostream>
#include <vector>
using namespace std;

class Date {
    int day, month, year;
public:
    Date(int d=1, int m=1, int y=2000) {
        day = d; month = m; year = y;
    }
    void display() const {
        cout << day << "/" << month << "/" << year;
    }
};

class Customer {
private:
    string name;
    int age;
    Date DOB;
    string PancardNo;
    int creditScore;
    string AadharCardNumber;
    vector<int> accounts;

public:
    void setName(const string &n) { name = n; }
    void setAge(int a) { age = a; }
    void setDOB(const Date &d) { DOB = d; }
    void setPancardNo(const string &p) { PancardNo = p; }
    void setCreditScore(int cs) { creditScore = cs; }
    void setAadharCardNumber(const string &aadhar) { AadharCardNumber = aadhar; }
    void setAccounts(const vector<int> &accs) { accounts = accs; }

    string getName() const { return name; }
    int getAge() const { return age; }
    Date getDOB() const { return DOB; }
    string getPancardNo() const { return PancardNo; }
    int getCreditScore() const { return creditScore; }
    string getAadharCardNumber() const { return AadharCardNumber; }
    vector<int> getAccounts() const { return accounts; }


    void setCustomer(const string &n, int a, const Date &d,const string &p, int cs, const string &aadhar,const vector<int> &accs) {
        name = n;
        age = a;
        DOB = d;
        PancardNo = p;
        creditScore = cs;
        AadharCardNumber = aadhar;
        accounts = accs;
    }

    // display customer info
    void displayCustomer() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "DOB: "; 
        DOB.display();
        cout << endl;
        cout << "PAN: " << PancardNo << endl;
        cout << "Credit Score: " << creditScore << endl;
        cout << "Aadhar: " << AadharCardNumber << endl;
        cout << "Accounts: ";
        for (int acc : accounts) cout << acc << " ";
        cout << endl;
    }
};

vector<Customer> customers;



class Account {
protected:
    string accountHolderName;
    string accountNumber;
    string password;
    string AccountType;

public:
    Account(string holder = "", string accNo = "", string pwd = "")
        : accountHolderName(holder), accountNumber(accNo), password(pwd) {}

    // Check password
    bool checkPassword(const string &s) {
        return (s == password);
    }

    // Change password
    void changePassword(const string &oldPwd, const string &newPwd) {
        if (checkPassword(oldPwd)) {
            password = newPwd;
            cout << "Password changed successfully!" << endl;
        } else {
            cout << "Incorrect old password!" << endl;
        }
    }

    // Display common info
    void displayAccountInfo() const {
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
    }
};

// Derived Class: Savings Account
class Savings : public Account {
private:
    double balance;

public:
    Savings(string holder, string accNo, string pwd, double bal = 0.0)
        : Account(holder, accNo, pwd), balance(bal) {}

    void addBalance(double amount) {
        balance += amount;
        cout << "Balance added. New Balance = " << balance << endl;
    }

    void reduceBalance(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Balance reduced. New Balance = " << balance << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    double getBalance() const { return balance; }
};

// Derived Class: Credit Account
class CreditAccount : public Account {
private:
    int creditScore;
    double debt;

public:
    CreditAccount(string holder, string accNo, string pwd, int score, double d = 0.0)
        : Account(holder, accNo, pwd), creditScore(score), debt(d) {}

    void getAmount(double amount) {
        debt += amount;
        cout << "Amount borrowed = " << amount 
             << ". Total Debt = " << debt << endl;
    }

    void fillDebts(double amount) {
        if (amount <= debt) {
            debt -= amount;
            cout << "Debt repaid = " << amount 
                 << ". Remaining Debt = " << debt << endl;
        } else {
            cout << "Amount exceeds current debt!" << endl;
        }
    }

    double getDebt() const { return debt; }
    int getCreditScore() const { return creditScore; }
};


class Admin{
private:
    string Id;
    string name;
    string position;
    Date DOB;
    string password;
public:
    void setAdmin(const string &i, const string &n, const string &pos, const Date &d, const string &pwd) {
        Id = i;
        name = n;
        position = pos;
        DOB = d;
        password = pwd;
    }

    string getId() const { return Id; }
    string getName() const { return name; }
    string getPosition() const { return position; }
    Date getDOB() const { return DOB; }

    bool check_password(const string &s) {
        return s == password;
    }


    void DisplayCustomers() {
        cout << "---- Customer List ----" << endl;
        for (const auto &cust : customers) {
            cust.displayCustomer();
            cout << "----------------------" << endl;
        }
    }
};


int main() {
    Date dob1(15, 8, 1995);
    Date dob2(22, 11, 1988);

    // Create Customers
    Customer cust1, cust2;
    cust1.setCustomer("Alice", 28, dob1, "ABCDE1234F", 750, "123456789012", {101, 102});
    cust2.setCustomer("Bob", 35, dob2, "XYZAB5678K", 680, "987654321098", {103});

    customers.push_back(cust1);
    customers.push_back(cust2);

    // Display customers
    cout << "Displaying customers:\n";
    for (const auto& cust : customers) {
        cust.displayCustomer();
        cout << "----------------------\n";
    }

    // Create Savings Account
    Savings savAcc("Alice", "SAV101", "alicepwd", 5000.0);
    savAcc.displayAccountInfo();
    savAcc.addBalance(1500.0);
    savAcc.reduceBalance(2000.0);
    cout << "Current Savings Balance: " << savAcc.getBalance() << endl;

    // Create Credit Account
    CreditAccount credAcc("Bob", "CRD103", "bobpwd", 680, 10000.0);
    credAcc.displayAccountInfo();
    credAcc.getAmount(5000.0);
    credAcc.fillDebts(3000.0);
    cout << "Current Debt: " << credAcc.getDebt() << endl;
    cout << "Credit Score: " << credAcc.getCreditScore() << endl;

    // Password change demonstration
    cout << "Attempting password change for Savings Account:\n";
    savAcc.changePassword("wrongpwd", "newpwd"); // Should fail
    savAcc.changePassword("alicepwd", "newpwd"); // Should succeed

    // Admin demonstration
    Admin admin;
    admin.setAdmin("ADM001", "Charlie", "Manager", Date(1, 1, 1980), "adminpwd");
    cout << "Admin Name: " << admin.getName() << endl;
    cout << "Admin Position: " << admin.getPosition() << endl;
    cout << "Admin DOB: "; admin.getDOB().display(); cout << endl;

    // Admin displays all customers
    admin.DisplayCustomers();
    return 0;

}


