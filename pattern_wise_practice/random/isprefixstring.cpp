#include <bits/stdc++.h>
using namespace std;

bool isPrefixString(string s, vector<string>& words) {
    string temp = "";
    for (auto it : words) {
        temp += it;
        if (temp == s) return true;
    }
    return false;
}

int main() {
    string s;
    cin >> s;
    int n;
    cin >> n;
    vector<string> words(n);
    for (string& word : words) cin >> word;

    cout << (isPrefixString(s, words) ? "true" : "false") << '\n';
    return 0;
}
