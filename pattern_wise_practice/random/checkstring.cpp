#include <bits/stdc++.h>
using namespace std;

bool checkString(string s) {
    int fb = -1;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'b') {
            fb = i;
            break;
        }
    }
    if (fb == -1) return true;
    for (int i = fb; i < s.size(); i++) {
        if (s[i] == 'a') return false;
    }
    return true;
}

int main() {
    string s;
    cin >> s;
    cout << (checkString(s) ? "true" : "false") << '\n';
    return 0;
}
