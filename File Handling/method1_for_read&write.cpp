#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream hout("text.txt");
    string s;
    cout << "Enter your name: ";
    getline(cin,s);
    
    hout << s;

    hout.close();

    ifstream hin("text.txt");
    string s2;

    getline(hin, s2);

    cout << s2;

    hin.close();
    return 0;
}