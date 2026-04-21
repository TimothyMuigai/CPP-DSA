#include <iostream>
using namespace std;

// check character case
void checkCase(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        cout << "The character is UPPERCASE." << endl;
    }
    else if (ch >= 'a' && ch <= 'z') {
        cout << "The character is lowercase." << endl;
    }
    else {
        cout << "Input an alhabet" << endl;
    }
}

int main() {
    char ch;

    // Input
    cout << "Enter a character: ";
    cin >> ch;
    checkCase(ch);

    return 0;
}