#include <iostream>
#include <string>
using namespace std;
bool isVowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    int count = 0;
    for (char c : s) {
        if (isVowel(c))
            count++;
    }
    cout << "Number of vowels: " << count << endl;
    return 0;
}