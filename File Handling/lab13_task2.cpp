#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream in;
    in.open("text.txt");
    
    if (!in) {
        cout << "File Error. File does not exist.";
        return 0;
    }
    
    char ch;
    int count = 0;
    
    while (in.get(ch)) {
        count++;
    }
    
    in.close();
    
    ofstream out;
    out.open("text.txt", ios::app);
    out << "\nTotal characters are " << count;
    out.close();
    
    cout << "Done. Total characters are: " << count;
    
    return 0;
}
