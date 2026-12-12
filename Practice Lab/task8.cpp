#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    char ch[10] = {'a', '#', '1', '%', 'V', 'D', '6', 'g', 't', '&'};

    int digitCount = 0,
        upperCaseCount = 0,
        lowerCaseCount = 0,
        specialCount = 0;

    for (int i = 0; i < 10; i++)
    {
        if (islower(ch[i]))
            lowerCaseCount++;
        else if (isupper(ch[i]))
            upperCaseCount++;
        else if (isdigit(ch[i]))
            digitCount++;
        else
            specialCount++;
    }

    cout << "Digits are: " << digitCount << endl;
    cout << "Lowercase are: " << lowerCaseCount << endl;
    cout << "Uppercase are: " << upperCaseCount << endl;
    cout << "Special characters are: " << specialCount << endl;

    return 0;
}
