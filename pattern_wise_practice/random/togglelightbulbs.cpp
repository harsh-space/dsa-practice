#include <bits/stdc++.h>
using namespace std;

vector<int> toggleLightBulbs(vector<int>& bulbs) {
    unordered_map<int, int> mp;
    for (int i = 0; i < bulbs.size(); i++) {
        mp[bulbs[i]] = 0;
    }
    for (int i = 0; i < bulbs.size(); i++) {
        mp[bulbs[i]] = 1 ? mp[bulbs[i]] == 0 : 0;
    }
    vector<int> ans;
    for (auto it : mp) {
        if (it.second == 1)
            ans.push_back(it.first);
    }
    sort(ans.begin(), ans.end());
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<int> bulbs(n);
    for (int& bulb : bulbs) cin >> bulb;

    vector<int> result = toggleLightBulbs(bulbs);
    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << ' ';
        cout << result[i];
    }
    cout << '\n';
    return 0;
}
