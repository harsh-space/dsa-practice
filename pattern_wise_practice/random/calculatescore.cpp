#include <bits/stdc++.h>
using namespace std;

int calculateScore(string word, string chars, vector<int>& limits) {
    unordered_map<char, int> mp;
    for (char c : word) mp[c]++;
    int ans = 0;
    for (int i = 0; i < chars.size(); i++) {
        ans += min(limits[i], mp[chars[i]]);
    }
    return ans;
}

int main() {
    string word, chars;
    cin >> word >> chars;
    vector<int> limits(chars.size());
    for (int& limit : limits) cin >> limit;

    cout << calculateScore(word, chars, limits) << '\n';
    return 0;
}
