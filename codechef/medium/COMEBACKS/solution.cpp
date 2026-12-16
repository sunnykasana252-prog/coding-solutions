
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[101];
        bool visited[101] = {false};

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int count = 0;

        visited[a[0]] = true;

        for (int i = 1; i < n; i++) {
            if (a[i] != a[i - 1] && visited[a[i]]) {
                count++;
            }

            visited[a[i]] = true;
        }

        cout << count << endl;
    }

    return 0;
}
