#include <bits/stdc++.h>
using namespace std;

string resultingString(string s) {
    if (s.size() == 1) return s;
    stack<char> st;
    int j = 0;
    while (j < s.size()) {
        if (st.empty()) {
            st.push(s[j]);
            j++;
            continue;
        }
        int tc = st.top() - 'a';
        int diff = abs(tc - (s[j] - 'a'));
        if (diff == 1 || ((s[j] == 'z' && st.top() == 'a') ||
                           (s[j] == 'a' && st.top() == 'z'))) {
            st.pop();
        } else {
            st.push(s[j]);
        }
        j++;
    }
    string ans = "";
    while (!st.empty()) {
        char c = st.top();
        st.pop();
        ans += c;
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

int main() {
    string s;
    cin >> s;
    cout << resultingString(s) << '\n';
    return 0;
}
