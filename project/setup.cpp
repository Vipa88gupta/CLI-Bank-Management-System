#include <iostream>
using namespace std;

void showMenu() {
    cout << "\n===== Bank Management System =====\n";
    cout << "1. Create Account\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Check Balance\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1: cout << "[ Create Account - Coming Soon ]\n"; break;
            case 2: cout << "[ Deposit - Coming Soon ]\n"; break;
            case 3: cout << "[ Withdraw - Coming Soon ]\n"; break;
            case 4: cout << "[ Balance - Coming Soon ]\n"; break;
            case 5: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
