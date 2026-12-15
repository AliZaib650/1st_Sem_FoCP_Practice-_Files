#include <iostream>
using namespace std;

int main()
{
    int num = 10;
    double price = 25.5;
    char grade = 'A';

    int *p1 = &num;
    double *p2 = &price;
    char *p3 = &grade;

    cout << "INTEGER VARIABLE" << endl;
    cout << "Value: " << num << endl;
    cout << "Address: " << p1 << endl;
    cout << "Value through Pointer: " << *p1 << endl;

    cout << "\nDOUBLE VARIABLE" << endl;
    cout << "Value: " << price << endl;
    cout << "Address: " << p2 << endl;
    cout << "Value through Pointer: " << *p2 << endl;

    cout << "\nCHARACTER VARIABLE" << endl;
    cout << "Value: " << grade << endl;
    cout << "Address: " << static_cast<void*>(&grade) << endl;
    cout << "Value through Pointer: " << *p3 << endl;

    *p1 = 50;
    *p2 = 99.5;
    *p3 = 'B';

    cout << "\nUPDATED VALUES" << endl;
    cout << "INTEGER VARIABLE" << endl;
    cout << "NEW Value: " << num << endl;
    cout << "Address: " << p1 << endl;
    cout << "Value through Pointer: " << *p1 << endl;

    cout << "\nDOUBLE VARIABLE" << endl;
    cout << "NEW Value: " << price << endl;
    cout << "Address: " << p2 << endl;
    cout << "Value through Pointer: " << *p2 << endl;

    cout << "\nCHARACTER VARIABLE" << endl;
    cout << "NEW Value: " << grade << endl;
    cout << "Address: " << static_cast<void*>(&grade) << endl;
    cout << "Value through Pointer: " << *p3 << endl;

    return 0;
}
