#include "recipient.h"
#include <iostream>
using namespace std;

extern void donorRegistration();

int main() {
    int choice;
    while (true) {
        cout << "\n--- Blood Bank Management System ---\n";
        cout << "1. Register Donor\n";
        cout << "2. Register Recipient\n";
        cout << "3. Request Blood\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) donorRegistration();
        else if (choice == 2) registration();
        else if (choice == 3) requestblood();
        else if (choice == 4) break;
        else cout << "Invalid choice!\n";
    }
    return 0;
}
