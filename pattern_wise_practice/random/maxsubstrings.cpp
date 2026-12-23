#include <bits/stdc++.h>
using namespace std;

int maxSubstrings(string word) {
    unordered_map<char, set<int>> mp;
    for (int i = 0; i < word.size(); i++) {
        mp[word[i]].insert(i);
    }

    vector<pair<int, int>> intervals;
    for (int i = 0; i < word.size(); i++) {
        char ch = word[i];
        const set<int>& positions = mp[ch];
        auto it = positions.lower_bound(i + 3);
        if (it != positions.end()) {
            intervals.push_back({i, *it});
        }
    }

    sort(intervals.begin(), intervals.end(),
         [](const pair<int, int>& a, const pair<int, int>& b) {
             return a.second < b.second;
         });

    int count = 0;
    int lastEnd = -1;
    for (const auto& interval : intervals) {
        if (interval.first > lastEnd) {
            count++;
            lastEnd = interval.second;
        }
    }

    return count;
}

int main() {
    string word;
    cin >> word;
    cout << maxSubstrings(word) << '\n';
    return 0;
}
