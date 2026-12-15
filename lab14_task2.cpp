#include <iostream>
#include <string> 
using namespace std;

enum Program { BSCS, BSDS, BSAI };

struct Student {
    string name;
    string cmsID;
    Program program;
    float cgpa;
};

void display(const Student &s)
{
    cout << "\nName: " << s.name;
    cout << "\nCMS ID: " << s.cmsID;
    cout << "\nProgram: ";
    
    switch (s.program) 
    {
        case BSCS: cout << "BSCS"; break;
        case BSDS: cout << "BSDS"; break;
        case BSAI: cout << "BSAI"; break;
    }

    cout << "\nCGPA: " << s.cgpa << endl;
}

int findTopper(const Student students[], int n) {
    int highest = 0;
    for (int i = 1; i < n; i++)
    {
        if (students[i].cgpa > students[highest].cgpa)
        {
            highest = i;
        }
    }
    return highest;
}

int main() {
    Student students[5];
    
    for (int i = 0; i < 5; i++) {
        cout << "\nEnter details of student " << i + 1 << endl;
        cout << "Name: ";
        getline(cin, students[i].name);
        
        cout << "CMS ID: ";
        cin >> students[i].cmsID;
        
        int choice;
        cout << "Program (0 for BSCS, 1 for BSDS, 2 for BSAI): ";
        cin >> choice;
        while (choice > 2 || choice < 0) {
            cout << "Invalid Choice!\nPlease Enter Valid Program choice (0 for BSCS, 1 for BSDS, 2 for BSAI): ";
            cin >> choice;
        }
        students[i].program = static_cast<Program>(choice);
        
        cout << "CGPA (0.0-4.0): ";
        cin >> students[i].cgpa;
        while (students[i].cgpa < 0 || students[i].cgpa > 4.0) {
            cout << "Invalid CGPA!\nPlease enter a valid CGPA (0.0-4.0): ";
            cin >> students[i].cgpa;
        }
        
       
        cin.ignore(); 
    }
    
    cout << "\n===== ALL STUDENT RECORDS =====\n";
    for (int i = 0; i < 5; i++) {
        display(students[i]);
    }
    
    int topper = findTopper(students, 5);
    cout << "\n===== TOPPER =====\n";
    display(students[topper]);
    
    return 0;
}
