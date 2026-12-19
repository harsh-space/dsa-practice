#include <bits/stdc++.h>
using namespace std;

long long countValidSubstrings(string s) {
    long long cnt = 0;
    if (s.size() < 3) return (s.size() * (s.size() + 1)) / 2;
    int f = 0, sc = 1, t = 2;
    int last_f = -1;
    while (f < sc && sc < t && t < s.size()) {
        if (s[f] == 'a' && s[sc] == 'b' && s[t] == 'c') {
            last_f = f;
        }
        if (last_f != -1) cnt += (last_f + 1);
        f++, sc++, t++;
    }
    long long n = s.size();
    long long ans = ((n * (n + 1)) / 2) - cnt;
    return ans;
}

int main() {
    string s;
    cin >> s;
    cout << countValidSubstrings(s) << '\n';
    return 0;
}
