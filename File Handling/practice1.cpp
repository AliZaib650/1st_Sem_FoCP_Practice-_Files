#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream hout("text.txt");
    string s;
    cout << "Enter your name: ";
    cin >> s;

    hout << s;

    hout.close();

    ifstream hin("text.txt");
    string s2;

    in >> s2;

    cout << s2;
    return 0;
}