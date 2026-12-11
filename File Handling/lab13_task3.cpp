#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string filename;
    int count = 0;
    char ch;

    cout << "Enter the file name to open: ";
    getline(cin, filename);

    ifstream in;
    in.open(filename);
    
    if(!in)
    {
        cout << "File Error! File not Found.";
        return 0;
    }

    while(in.get(ch))
    {
        if(ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' || ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O' || ch == 'u' || ch == 'U')
        {
            count++;
        }
    }
    in.close();

    cout << "Total vowels are: " << count;
    return 0;
}
