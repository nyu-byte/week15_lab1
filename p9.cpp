#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int pos = 0, neg = 0, zero = 0;
    for (int x : v) {
        if (x > 0)
            pos++;
        else if (x < 0)
            neg++;
        else
            zero++;
    }
    cout << "\nPositive numbers: " << pos << endl;
    cout << "Negative numbers: " << neg << endl;
    cout << "Zeroes: " << zero << endl;
    return 0;
}