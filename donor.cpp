#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Donor {
private:
    string name;
    string bloodType;
    int age;

public:
    Donor(string n, string b, int a) : name(n), bloodType(b), age(a) {}
    void display() {
        cout << "Name: " << name << ", Blood Type: " << bloodType << ", Age: " << age << endl;
    }
};

void donorRegistration() {
    string name, bloodType;
    int age;

    cout << "Enter donor name: ";
    cin >> name;
    cout << "Enter donor blood type (A, B, AB, O): ";
    cin >> bloodType;
    cout << "Enter donor age: ";
    cin >> age;

    Donor d(name, bloodType, age);
    d.display();

    ofstream file("Donors.txt", ios::app);
    file << name << " " << bloodType << " " << age << "\n";
}
