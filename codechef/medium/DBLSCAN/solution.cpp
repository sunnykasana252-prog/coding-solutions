
#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X;
        cin >> N >> X;

        int A[100];
        int sum = 0;

        for (int i = 0; i < N; i++) {
            cin >> A[i];
            sum += A[i];
        }

        int extra = X - sum;
        int count = 0;

        for (int i = 0; i < N; i++) {
            if (A[i] == extra) {
                count++;
            }
        }

        if (count == 1) {
            cout << "YES" << endl;
        } 
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
