#include <bits/stdc++.h>
using namespace std;

int minimumBuckets(string hamsters) {
    int n = hamsters.size();
    int hcnt = 0;

    for (int i = 0; i < n; i++) {
        if (hamsters[i] == 'H') {
            if (n == 1) return -1;
            if (i == 0) {
                if (hamsters[i + 1] != '.') return -1;
            } else if (i == n - 1) {
                if (hamsters[i - 1] != '.') return -1;
            } else {
                if (hamsters[i + 1] != '.' && hamsters[i - 1] != '.') return -1;
            }
        }
    }

    for (char c : hamsters) {
        if (c == 'H') hcnt++;
    }

    int fb = 0;
    for (int i = 1; i < n - 1; i++) {
        if (hamsters[i] == '.') {
            if (hamsters[i - 1] == 'H' && hamsters[i + 1] == 'H') {
                hcnt -= 2;
                fb++;
                hamsters[i + 1] = '.';
                hamsters[i - 1] = '.';
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (i == 0 && hamsters[i] == 'H') {
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hcnt--;
                fb++;
                hamsters[i] = '.';
            }
        } else if (i > 0 && hamsters[i] == 'H') {
            if (hamsters[i - 1] == '.' || (i + 1 < n && hamsters[i + 1] == '.')) {
                hcnt -= 1;
                fb++;
                hamsters[i] = '.';
            }
        }
    }
    return fb;
}

int main() {
    string hamsters;
    cin >> hamsters;
    cout << minimumBuckets(hamsters) << '\n';
    return 0;
}
