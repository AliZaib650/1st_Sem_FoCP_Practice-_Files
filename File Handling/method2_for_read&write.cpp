#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    // Writing to the file
    ofstream out;
    out.open("text.txt");
    out << "My name is Ali Zaib\n";
    out << "I am an undergraduate Student at NUST.\n";
    out << "My CMS ID is 597413.\n";
    out << "I am currently Studying Computer Science.\n";
    out.close();

    // Reading from the file
    ifstream in;
    string st;
    in.open("text.txt");

    while (in.eof()==0) {
        getline(in, st);
        cout << st << endl;
    }

    in.close();
    return 0;
}
