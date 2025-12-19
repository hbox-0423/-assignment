#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int A[10];
    int testCase;
    cin >> testCase;
    for (int i = 0; i < testCase; i++) {
        for (int j = 0; j < 10; j++) {
            cin >> A[j];
        }
        sort(A, A + 10);
        cout << A[7] << endl;
    }
    return 0;
}