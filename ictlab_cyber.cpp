#include <iostream>
#include <string>
#include <cctype> 

using namespace std;

int main() {
    string plaintext, ciphertext = "";
    int key;

    cout << "Enter the plaintext: ";
    getline(cin, plaintext);

    cout << "Enter the key: ";
    cin >> key;

    for (int i = 0; i < plaintext.length(); i++) {
        // Convert character to lowercase immediately
        char ch = tolower(plaintext[i]);

        // Handle all letters (now guaranteed to be lowercase)
        if (ch >= 'a' && ch <= 'z') {
            int originalLetter = static_cast<int>(ch) - 97;
            char encryptedLetter = static_cast<char>((originalLetter + key) % 26 + 97);
            ciphertext += encryptedLetter;
        } 
        // Keep spaces and other characters unchanged
        else {
            ciphertext += ch;
        }
    }

    cout << "Encrypted Message: " << ciphertext << endl;

    return 0;
}
