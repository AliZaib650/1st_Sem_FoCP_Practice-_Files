#include <iostream>
using namespace std;

enum Signal { RED, YELLOW, GREEN };

int main()
{
    for (int i = 0; i < 3; i++)
    {
        Signal s = static_cast<Signal>(i);
        switch (s)
        {
            case RED:
                cout << "RED Signal\n " << "Integer value: "<< i << "\n Please Stop!" << endl;
                break;

            case YELLOW:
                cout << "YELLOW Signal\n " << "Integer value: "<< i << "\n Get ready to move!" << endl;
                break;

            case GREEN:
                cout << "GREEN Signal\n " << "Integer value: "<< i << "\n Go" << endl;
                break;
        }
    }

    int choice;

    cout << "\nEnter signal value (0-2): ";
    cin >> choice;

    if (choice >= 0 && choice <= 2)
    {
        Signal s = static_cast<Signal>(choice);

        switch (s)
        {
            case RED:
                cout << "Please Stop";
                break;

            case YELLOW:
                cout << "Get ready to move!";
                break;

            case GREEN:
                cout << "Go";
                break;
        }
    }
    else
    {
        cout << "Invalid signal value!";
    }

    return 0;
}
