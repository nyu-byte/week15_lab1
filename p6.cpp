#include <iostream>
#include <string>
using namespace std;
bool isPalindrome(string s) {
    int left = 0, right = s.length() - 1;
    while (left < right) {
        if (s[left] == ' ') {
            left++;
            continue;
        }
        if (s[right] == ' ') {
            right--;
            continue;
        }
        if (tolower(s[left]) != tolower(s[right]))
            return false;
        left++;
        right--;
    }
    return true;
}
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    if (isPalindrome(s))
        cout << "The string is a palindrome.\n";
    else
        cout << "The string is NOT a palindrome.\n";
    return 0;
}