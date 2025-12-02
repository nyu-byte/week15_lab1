#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter the size of the vector: ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << "\nVector in reverse order:\n";
    for (int i = n - 1; i >= 0; i--) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}