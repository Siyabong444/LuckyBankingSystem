#include <iostream>

using namespace std;

//  account information
string username = "student";
string password = "123";
string accountName = "lucky aphane";
double balance = 500.00; // Starting balance in Rands

// Function declarations
void login();
void checkBalance();
void deposit();
void withdraw();
void sendMoney();
void displayMenu();


void login() {
    string inputUsername, inputPassword;

    cout << "Login:" << endl;
    cout << "Username: ";
    cin >> inputUsername;
    cout << "Password: ";
    cin >> inputPassword;

    // Check if credentials match
    if (inputUsername == username && inputPassword == password) {
        cout << "Login Successful!" << endl;
        cout << endl;

        // Proceed to menu
        displayMenu();
    } else {
        cout << "Error: Invalid username or password. Access denied." << endl;
        cout << "Program ending..." << endl;
        exit(0);
    }
}
void displayMenu() {
    int choice;
     {
        cout << "=== MAIN MENU ===" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Send Money" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // Handle menu
        switch (choice) {
            case 1:
                checkBalance();
                break;
            case 2:
                deposit();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                sendMoney();
                break;
            case 5:
                cout << "Thank you for using our banking system!" << endl;
                exit(0);
                break;
            default:
                cout << "Error: Invalid choice. Please select 1-5." << endl;
                break;
        }

        cout << endl;
    }
}

void checkBalance() {
    cout << "=== ACCOUNT BALANCE ===" << endl;
    cout << "Account Holder: " << accountName << endl;
    cout << "Current Balance: R" << balance << endl;
}

void deposit() {
    double amount;

    cout << "=== DEPOSIT MONEY ===" << endl;
    cout << "Current Balance: R" << balance << endl;
    cout << "Enter deposit amount: R";
    cin >> amount;

    // Input  for deposit amount
    if (amount <= 0) {
        cout << "Error: Deposit amount must be greater than zero." << endl;
    } else {
        balance += amount;
        cout << "Deposit successful!" << endl;
        cout << "New Balance: R" << balance << endl;
    }
}

void withdraw() {
    double amount;

    cout << "=== WITHDRAW MONEY ===" << endl;
    cout << "Current Balance: R" << balance << endl;
    cout << "Enter withdrawal amount: R";
    cin >> amount;

    // Input  for withdrawal amount
    if (amount <= 0) {
        cout << "Error: Withdrawal amount must be greater than zero." << endl;
    } else if (amount > balance) {
        cout << "Error: Insufficient funds. Available balance: R" << balance << endl;
    } else {
        balance -= amount;
        cout << "Withdrawal successful!" << endl;
        cout << "New Balance: R" << balance << endl;
    }
}
void sendMoney() {
    double amount;
    string recipient;

    cout << "=== SEND MONEY ===" << endl;
    cout << "Current Balance: R" << balance << endl;

    // Clear the input
    cin.ignore();

    cout << "Enter recipient name: ";
    getline(cin, recipient);

    cout << "Enter transfer amount: R";
    cin >> amount;

    // Input validation for transfer
    if (amount <= 0) {
        cout << "Error: Transfer amount must be greater than zero." << endl;
    } else if (amount > balance) {
        cout << "Error: Insufficient funds. Available balance: R" << balance << endl;
 } else {
        balance -= amount;
        cout << "Transfer successful!" << endl;
        cout << "Sent: R" << amount << " to " << recipient << endl;
        cout << "New Balance: R" << balance << endl;
    }
}


int main()
{
 login();
 checkBalance();
 deposit();
 withdraw();
 sendMoney();
 displayMenu();

return 0;
}
