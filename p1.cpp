#include <iostream>
using namespace std;
int minDigit(int n) {
    n = abs(n);
    if (n < 10)
        return n;
    int lastDigit = n % 10;
    int minOfRest = minDigit(n / 10);
    return min(lastDigit, minOfRest);
}
int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Minimum digit: " << minDigit(num) << endl;
    return 0;
}
