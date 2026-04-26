#include <iostream>
#include <string>
using namespace std;

double harmonic (int n) {
if (n == 1) {
    return 1.0;
}
    return (1.0 / n) + harmonic (n - 1);
}
bool isPalindrome (string text) {
if (text.length() <= 1) {
    return true;
}
    if (text[0] != text[text.length() - 1]) {
        return false;
    }
    return isPalindrome (text.substr(1, text.length() - 2));
}
void printTriangle(int n) {
if (n == 1) {
    cout << "*" << endl;
    return;
}
    printTriangle (n - 1);
    for (int i = 0; i < n; i++) {
        cout << "*";
    }
    cout << endl;
}
int main() {
cout << "Harmonic number of 4: " << harmonic(4) << endl;
    cout << "level palindrome? " << isPalindrome("level") << endl;
    cout << "apple palindrome? " << isPalindrome("apple") << endl;
cout << "Triangle of size 4: " << endl;
    printTriangle (4);
    return 0;
}
