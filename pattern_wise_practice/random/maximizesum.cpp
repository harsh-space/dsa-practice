#include <bits/stdc++.h>
using namespace std;

long long maximizeSum(vector<int>& nums, int k) {
    long long ans = 0;
    vector<int> diff;
    for (int i = 0; i < nums.size(); i++) {
        string s = to_string(nums[i]);
        sort(s.rbegin(), s.rend());
        int b = stoi(s);
        ans += nums[i];
        diff.push_back(b - nums[i]);
    }

    sort(diff.rbegin(), diff.rend());
    for (int i = 0; i < k; i++) {
        ans += diff[i];
    }
    return ans;
}

int main() {
    int n, k;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;
    cin >> k;

    cout << maximizeSum(nums, k) << '\n';
    return 0;
}
