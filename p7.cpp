
#include <iostream>
using namespace std;

int countEven(const int arr[][100], int n, int m);
int countEven(const int arr[][100], int n, int m) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] % 2 == 0) {
                count++;
            }
        }
    }

    return count;
}
int main() {
    int n = 3, m = 4;
    int matrix[3][100] = {
        {1, 2, 3, 4},
        {6, 7, 8, 10},
        {11, 12, 14, 15}
    };

    cout << "Number of even integers: " << countEven(matrix, n, m) << endl;
    return 0;
}
