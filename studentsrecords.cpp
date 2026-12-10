#include <iostream>
#include <string>
using namespace std;

enum Department { CS, SE, EE };

struct Student {
    int id;
    string name;
    Department dept;
    float cgpa;
};

void upgradegpa(Student &S);
void showResult(Student S);

int main() {
    Student S[3];
    int deptChoice;

    cout << "Enter Details of 3 students." << endl;
    for (int i = 0; i < 3; i++) {
        cout << "\nEnter ID of " << i + 1 << " Student: ";
        cin >> S[i].id;

        cout << "Enter Name of " << i + 1 << " Student: ";
        cin.ignore(); // Clears the leftover newline from cin >> id
        getline(cin, S[i].name);

        cout << "Enter Department (0 for CS, 1 for SE, 2 for EE): ";
        cin >> deptChoice;
        S[i].dept = static_cast<Department>(deptChoice);

        cout << "Enter CGPA of " << i + 1 << " Student: ";
        cin >> S[i].cgpa;

        upgradegpa(S[i]);
    }

    cout << "\n--- Student Results ---" << endl;
    for (int i = 0; i < 3; i++) {
        showResult(S[i]);
    }

    return 0;
}

void upgradegpa(Student &S) {
    if (S.dept == CS) {
        S.cgpa += 0.2;
    }
}

void showResult(Student S) {
    cout << "\nID: " << S.id << endl;
    cout << "Name: " << S.name << endl;
    cout << "DEPT: " << S.dept << endl; // Prints 0, 1, or 2
    cout << "CGPA: " << S.cgpa << endl;
}
