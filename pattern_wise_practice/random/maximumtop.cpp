#include <bits/stdc++.h>
using namespace std;

int maximumTop(vector<int>& nums, int k) {
    int n = nums.size();
    if (n == 1) {
        return (k % 2 == 1) ? -1 : nums[0];
    }

    if (k == 0) {
        return nums[0];
    }
    vector<int> maxTill(nums.size(), 0);
    int mx = nums[0];
    maxTill[0] = mx;
    for (int i = 1; i < nums.size(); i++) {
        mx = max(mx, nums[i]);
        maxTill[i] = mx;
    }
    if (k > n) {
        return maxTill[n - 1];
    }
    if (k == n) {
        return maxTill[n - 2];
    }
    int ans = nums[k];
    if (k >= 2) {
        ans = max(ans, maxTill[k - 2]);
    }
    return ans;
}

int main() {
    int n, k;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;
    cin >> k;

    cout << maximumTop(nums, k) << '\n';
    return 0;
}
