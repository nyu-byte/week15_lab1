#include <iostream>
using namespace std;

int countDigit(int n, int d) {
    n = abs(n);
    if (n < 10)
        return (n == d) ? 1 : 0;

    int lastDigit = n % 10;
    int countRest = countDigit(n / 10, d);
    return (lastDigit == d ? 1 : 0) + countRest;
}
int main() {
    int num, digit;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Enter the digit to count: ";
    cin >> digit;
    cout << "Occurrences: " << countDigit(num, digit) << endl;
    return 0;
}