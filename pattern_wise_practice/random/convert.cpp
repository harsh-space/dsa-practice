#include <bits/stdc++.h>
using namespace std;

string convert(string s, int numRows) {
    if (numRows == 1 || numRows >= s.size()) return s;
    string ans = "";
    int n = numRows;
    int ptr = 0;
    for (int i = 0; i < numRows; i++) {
        int j = ptr;
        for (; j < s.size(); j = j + 2 * n - 2) {
            if (i == 0 || i == n - 1) ans += s[j];
            else {
                if (j == ptr) ans += s[j];
                else {
                    ans += s[j - 2 * i];
                    ans += s[j];
                }
            }
        }
        if (i != 0 && i != n - 1 && j - 2 * i < s.size()) ans += s[j - 2 * i];
        ptr++;
    }
    return ans;
}

int main() {
    string s;
    int numRows;
    cin >> s >> numRows;
    cout << convert(s, numRows) << '\n';
    return 0;
}
