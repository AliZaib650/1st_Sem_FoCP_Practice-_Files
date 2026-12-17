#include <iostream>
#include <string>

using namespace std;

int main() {
    string ciphertext, plaintext = "";
    int key;

    cout << "Enter the encrypted message: ";
    getline(cin, ciphertext);

    cout << "Enter the key: ";
    cin >> key;

    // Normalize key in case it is larger than 26
    key = key % 26;

    for (int i = 0; i < ciphertext.length(); i++) {
        char ch = ciphertext[i];

        // Keep and print spaces
        if (ch == ' ') {
            plaintext += ' ';
        }
        // Decrypt uppercase A-Z to lowercase result
        else if (ch >= 'A' && ch <= 'Z') {
            int encryptedLetter = static_cast<int>(ch) - 65;
            // Add 26 before % 26 to prevent negative numbers
            char decryptedLetter = static_cast<char>((encryptedLetter - key + 26) % 26 + 97);
            plaintext += decryptedLetter;
        }
        // Decrypt lowercase a-z to lowercase result
        else if (ch >= 'a' && ch <= 'z') {
            int encryptedLetter = static_cast<int>(ch) - 97;
            // Add 26 before % 26 to prevent negative numbers
            char decryptedLetter = static_cast<char>((encryptedLetter - key + 26) % 26 + 97);
            plaintext += decryptedLetter;
        }
        // Keep any other characters unchanged
        else {
            plaintext += ch;
        }
    }

    cout << "Decrypted Message: " << plaintext << endl;

    return 0;
}
