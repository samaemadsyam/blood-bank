#ifndef RECIPIENT_H
#define RECIPIENT_H

#include <iostream>
#include <string>
#include <queue>
using namespace std;

class Recipient {
private:
    string name;
    string bloodType;
    int age;

public:
    Recipient(string n, string b, int a);
    void display();
    string getBloodType();
    int getAge();
};

// Queue لإدارة الدور
extern queue<int> registrationOrder;

// Functions
void registration();
void requestblood();
void saveRegistrationOrder();

#endif
