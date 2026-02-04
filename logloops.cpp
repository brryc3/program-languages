#include <iostream>
using namespace std;

int main() {
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2] = {0};

    int i = 0;
    while (i < 2) {
        int j = 0;
        while (j < 2) {
            int k = 0;
            while (k < 2) {
                C[i][j] += A[i][k] * B[k][j];
                k++;
            }
            j++;
        }
        i++;
    }

    // Output result
    i = 0;
    while (i < 2) {
        int j = 0;
        while (j < 2) {
            cout << C[i][j] << " ";
            j++;
        }
        cout << endl;
        i++;
    }

    return 0;
}
