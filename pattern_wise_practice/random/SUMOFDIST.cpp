#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long a, b, d;
        cin >> a >> b >> d;

        long long mx = (d + a + b) / 2;
        long long mn = (a + b - d) / 2;
        long long cnt = 0;

        if (d == abs(a - b)) {
            cnt = mx - mn + 1;
        } else {
            if (abs(mn - a) + abs(mn - b) == d) cnt++;
            if (mx != mn && abs(mx - a) + abs(mx - b) == d) cnt++;
        }

        cout << cnt << "\n";
    }
    return 0;
}
