#include <bits/stdc++.h>
using namespace std;

long long maxAlternatingSum(vector<int>& nums) {
    vector<long long> ans(nums.size());
    for (int i = 0; i < nums.size(); i++) {
        ans[i] = 1LL * nums[i] * nums[i];
    }
    sort(ans.begin(), ans.end());
    int n = nums.size() / 2;
    long long res = 0;
    int i = 0;
    for (; i < n; i++) res -= ans[i];
    for (int k = n; k < ans.size(); k++) res += ans[k];
    return res;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;

    cout << maxAlternatingSum(nums) << '\n';
    return 0;
}
