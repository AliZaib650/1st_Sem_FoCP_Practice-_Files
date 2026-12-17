#include <iostream>
#include <string>

using namespace std;

int main() {
    string plaintext, ciphertext = "";
    int key;

    cout << "Enter the plaintext: ";
    getline(cin, plaintext);

    cout << "Enter the key: ";
    cin >> key;

    for (int i = 0; i < plaintext.length(); i++) {
        char ch = plaintext[i];

        // Keep and print spaces
        if (ch == ' ') {
            ciphertext += ' ';
        }
        // Convert uppercase A-Z to same lowercase result
        else if (ch >= 'A' && ch <= 'Z') {
            int originalLetter = static_cast<int>(ch) - 65;
            char encryptedLetter = static_cast<char>((originalLetter + key) % 26 + 97);
            ciphertext += encryptedLetter;
        }
        // Convert lowercase a-z to same lowercase result
        else if (ch >= 'a' && ch <= 'z') {
            int originalLetter = static_cast<int>(ch) - 97;
            char encryptedLetter = static_cast<char>((originalLetter + key) % 26 + 97);
            ciphertext += encryptedLetter;
        }
        // Keep any other characters unchanged
        else {
            ciphertext += ch;
        }
    }

    cout << "Encrypted Message: " << ciphertext << endl;

    return 0;
}
