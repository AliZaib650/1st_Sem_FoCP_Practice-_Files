#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    int num, product = 1;
    float sum = 0, average;

    ifstream in;
    in.open("integers.txt");

    if (!in)
    {
        cout << "File does not exist.";
        return 0;
    }

    for (int i = 0; i < 6; i++)
    {
        in >> num;
        sum += num;
        product *= num;
    }

    in.close();

    average = sum / 6.0;

    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;
    cout << "Product: " << product << endl;

    return 0;
}
