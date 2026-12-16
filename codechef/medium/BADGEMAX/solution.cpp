
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int freq[101] = {0};

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int ans = 0;
        int singles = 0;

        for (int i = 1; i <= n; i++) {
            if (freq[i] >= 2) {
                ans += freq[i];
            }
            else if (freq[i] == 1) {
                singles++;
            }
        }

        if (singles == 1) {
            ans += 1;
        }
        else if (singles >= 2) {
            ans += 2;
        }

        cout << ans << endl;
    }

    return 0;
}
