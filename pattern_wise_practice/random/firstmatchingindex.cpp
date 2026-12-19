#include <bits/stdc++.h>
using namespace std;

int firstMatchingIndex(string s) {
    int i = 0, j = s.size() - 1;
    while (i <= j) {
        if (s[i] == s[j]) return i;
        i++, j--;
    }
    return -1;
}

int main() {
    string s;
    cin >> s;
    cout << firstMatchingIndex(s) << '\n';
    return 0;
}
