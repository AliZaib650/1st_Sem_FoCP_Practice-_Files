
#include <iostream>
#include <string>
using namespace std;

struct Employee
{
    int id;
    string name;
    int age;
    string designation;
    float salary;
};

void starter(Employee emp[], int size);
void addEmployee(Employee emp[], int &size);
int searchID(Employee emp[], int size);
void searchEmployee(Employee emp[], int size);
void updateSalary(Employee emp[], int size);
void displayAll(Employee emp[], int size);

int main()
{
    cout << "--------------------------\n";
    cout << "Employee Management System\n";
    cout << "--------------------------\n\n";

    Employee emp[100];
    int size;

    do
    {
        cout << "Enter the number of employees (0-100): ";
        cin >> size;
    } while (size < 0 || size > 100);

    starter(emp, size);

    int choice;

    do
    {
        cout << "\nMake your Choice:\n";
        cout << "1. Add Employee\n";
        cout << "2. Search Employee\n";
        cout << "3. Update Salary\n";
        cout << "4. Display All Employees\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 0:
                cout << "Exiting the program...\n";
                break;

            case 1:
                addEmployee(emp, size);
                break;

            case 2:
                searchEmployee(emp, size);
                break;

            case 3:
                updateSalary(emp, size);
                break;

            case 4:
                displayAll(emp, size);
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    cout << "\nThank you for using the Employee Management System!\n";

    return 0;
}

void starter(Employee emp[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "\nEnter details for Employee " << i + 1 << ":\n";

        cout << "ID: ";
        cin >> emp[i].id;

        cout << "Name: ";
        cin.ignore();
        getline(cin, emp[i].name);

        cout << "Age: ";
        cin >> emp[i].age;

        cout << "Designation: ";
        cin.ignore();
        getline(cin, emp[i].designation);

        cout << "Salary: ";
        cin >> emp[i].salary;
    }
}

void addEmployee(Employee emp[], int &size)
{
    if (size == 100)
    {
        cout << "Employee limit reached! Cannot add more employees.\n";
        return;
    }

    cout << "\nEnter details for new Employee:\n";

    cout << "ID: ";
    cin >> emp[size].id;

    cout << "Name: ";
    cin.ignore();
    getline(cin, emp[size].name);

    cout << "Age: ";
    cin >> emp[size].age;

    cout << "Designation: ";
    cin.ignore();
    getline(cin, emp[size].designation);

    cout << "Salary: ";
    cin >> emp[size].salary;

    size++;

    cout << "\nEmployee added successfully!\n";
}

int searchID(Employee emp[], int size)
{
    int searchID;

    int index = -1;

    cout << "Enter Employee ID to search: ";
    cin >> searchID;

    for (int i = 0; i < size; i++)
    {
        if (emp[i].id == searchID)
        {
            index = i;
            break;
        }
    }

    return index;
}

void searchEmployee(Employee emp[], int size)
{
    int index = searchID(emp, size);

    if (index != -1)
    {
        cout << "\nEmployee found:\n";

        cout << "ID: " << emp[index].id << endl;
        cout << "Name: " << emp[index].name << endl;
        cout << "Age: " << emp[index].age << endl;
        cout << "Designation: " << emp[index].designation << endl;
        cout << "Salary: " << emp[index].salary << endl;
    }
    else
    {
        cout << "Employee not found.\n";
    }
}

void updateSalary(Employee emp[], int size)
{
    int index = searchID(emp, size);

    if (index != -1)
    {
        float newSalary;

        cout << "Enter new salary for Employee ID "
             << emp[index].id << ": ";

        cin >> newSalary;

        emp[index].salary = newSalary;

        cout << "Salary updated successfully.\n";
    }
    else
    {
        cout << "Employee not found. Salary update failed.\n";
    }
}

void displayAll(Employee emp[], int size)
{
    if (size == 0)
    {
        cout << "No employees available.\n";
        return;
    }

    cout << "\nID\tName\tAge\tDesignation\tSalary\n";

    for (int i = 0; i < size; i++)
    {
        cout << emp[i].id << "\t"
             << emp[i].name << "\t" 
             << emp[i].age << "\t"
             << emp[i].designation << "\t"
             << emp[i].salary << endl;
    }

    cout << "\nAll employees displayed successfully.\n";
}
