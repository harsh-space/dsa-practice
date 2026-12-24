#include <bits/stdc++.h>
using namespace std;

int minSteps(string s, string t) {
    unordered_map<char, int> mp;
    unordered_map<char, int> mpp;
    for (char c : s) mp[c]++;
    for (char c : t) mpp[c]++;
    int cs = 0, ct = 0;
    set<char> st;
    for (int i = 0; i < s.size(); i++) {
        if (st.find(s[i]) == st.end()) {
            cs += abs(mp[s[i]] - mpp[s[i]]);
            st.insert(s[i]);
        }
    }
    st.clear();
    for (int i = 0; i < t.size(); i++) {
        if (mp.count(t[i]) == 0 && st.find(t[i]) == st.end()) {
            ct += abs(mp[t[i]] - mpp[t[i]]);
            st.insert(t[i]);
        }
    }
    return cs + ct;
}

int main() {
    string s, t;
    cin >> s >> t;
    cout << minSteps(s, t) << '\n';
    return 0;
}
