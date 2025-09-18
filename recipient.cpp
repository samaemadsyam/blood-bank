#include "recipient.h"
#include <fstream>

Recipient::Recipient(string n, string b, int a) : name(n), bloodType(b), age(a) {}

void Recipient::display() {
    cout << "Name: " << name << ", Blood Type: " << bloodType << ", Age: " << age << endl;
}

string Recipient::getBloodType() {
    return bloodType;
}

int Recipient::getAge() {
    return age;
}

// Queue global
queue<int> registrationOrder;

void registration() {
    string name, bloodType;
    int age, id;

    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter blood type (A, B, AB, O): ";
    cin >> bloodType;
    cout << "Enter age: ";
    cin >> age;

    Recipient r(name, bloodType, age);
    r.display();

    // حفظ الدور
    registrationOrder.push(id);
    saveRegistrationOrder();
}

void requestblood() {
    string bloodType;
    int bloodbags;

    cout << "Enter blood type you need: ";
    cin >> bloodType;
    cout << "Enter number of bags: ";
    cin >> bloodbags;

    ifstream file("BloodTypeCounts.txt");
    string type;
    int count;
    bool found = false;

    while (file >> type >> count) {
        if (type == bloodType + ":" && count >= bloodbags) {
            cout << "Request successful. " << bloodbags << " bags available.\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Sorry, not enough blood available.\n";
    }
}

void saveRegistrationOrder() {
    ofstream file("RegistrationOrder.txt");
    queue<int> temp = registrationOrder;
    while (!temp.empty()) {
        file << temp.front() << "\n";
        temp.pop();
    }
}
