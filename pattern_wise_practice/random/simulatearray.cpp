#include <bits/stdc++.h>
using namespace std;

vector<int> simulateArray(vector<int>& nums, int k) {
    vector<int> updated = nums;
    int n = nums.size();
    for (int j = 0; j < k; j++) {
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] > nums[i - 1]) {
                updated[i]++;
            }
            if (i < n - 1 && nums[i] <= nums[i + 1]) {
                updated[i]--;
            }
        }
        nums = updated;
    }
    return nums;
}

int main() {
    int n, k;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;
    cin >> k;

    vector<int> result = simulateArray(nums, k);
    for (int i = 0; i < result.size(); i++) {
        if (i > 0) cout << ' ';
        cout << result[i];
    }
    cout << '\n';
    return 0;
}
