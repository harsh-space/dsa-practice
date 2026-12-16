#include <bits/stdc++.h>
using namespace std;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    unordered_map<int, int> mp;
    unordered_map<int, int> mp1;
    for (int i = 0; i < nums.size(); i++) {
        mp[i] = nums[i];
        mp1[nums[i]] = i;
    }
    for (auto it : operations) {
        int x = mp1[it[0]];
        mp[mp1[it[0]]] = it[1];
        mp1[it[1]] = x;
    }
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] != mp[i]) nums[i] = mp[i];
    }
    return nums;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;

    int operationCount;
    cin >> operationCount;
    vector<vector<int>> operations(operationCount, vector<int>(2));
    for (vector<int>& operation : operations) {
        cin >> operation[0] >> operation[1];
    }

    vector<int> result = arrayChange(nums, operations);
    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << ' ';
        cout << result[i];
    }
    cout << '\n';
    return 0;
}
