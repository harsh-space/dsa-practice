#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        vector<bool>broken(26, true);

        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && s[j] == s[i]) {
                j++;
            }
            int bl = j - i;

            if (bl% 2 != 0) {
                broken[s[i] - 'a'] = false;
            }
            i = j;
        }

        string ans = "";
        for (int k = 0; k < 26; k++) {
            if (broken[k]) {
                ans += (char)('a' + k);
            }
        }
        cout << ans <<endl;
    }
    return 0;
}