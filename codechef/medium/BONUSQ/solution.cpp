
#include <iostream>
#include <string>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, M, K;
        cin >> N >> M >> K;

        string S[50];
        int score[50] = {0};

        // Input and calculate scores
        for (int i = 0; i < N; i++) {
            cin >> S[i];

            for (int j = 0; j < M; j++) {
                if (S[i][j] == '1') {
                    score[i]++;
                }
            }
        }

        int ans = 0;

        // Try every question
        for (int j = 0; j < M; j++) {
            int count = 0;

            for (int i = 0; i < N; i++) {

                if (score[i] >= K) {
                    count++;
                }
                else if (score[i] == K - 1 && S[i][j] == '0') {
                    count++;
                }
            }

            if (count > ans) {
                ans = count;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
