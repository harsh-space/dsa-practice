#include <bits/stdc++.h>
using namespace std;

int minDeletion(string s, int k) {
    unordered_map<char, int> mp;
    for (char c : s) mp[c]++;
    if (mp.size() <= k) return 0;
    vector<pair<int, char>> mpp;
    for (auto it : mp) {
        pair<int, char> p = {it.second, it.first};
        mpp.push_back(p);
    }
    sort(mpp.begin(), mpp.end());
    int cnt = 0;
    for (int i = 0; i < mp.size() - k; i++) {
        cnt += mpp[i].first;
    }
    return cnt;
}

int main() {
    string s;
    int k;
    cin >> s >> k;
    cout << minDeletion(s, k) << '\n';
    return 0;
}
