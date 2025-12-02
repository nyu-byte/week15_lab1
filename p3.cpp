#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    double avg = sum / n;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > avg)
            count++;
    }
    cout << "Average = " << avg << endl;
    cout << "Number of elements greater than the average: " << count << endl;
    return 0;
}