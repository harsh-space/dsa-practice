#include <bits/stdc++.h>
using namespace std;

int minimumSumSubarray(vector<int>& nums, int l, int r) {
    int mins = INT_MAX;
    for (int i = l; i <= r; i++) {
        int curs = 0;
        for (int j = 0; j < i - 1; j++) {
            curs += nums[j];
        }
        int f = 0;
        int s = i - 1;
        while (s < nums.size()) {
            curs += nums[s];
            if (curs > 0) mins = min(mins, curs);
            curs -= nums[f];
            f++, s++;
        }
    }
    return (mins == INT_MAX ? -1 : mins);
}

int main() {
    int n, l, r;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;
    cin >> l >> r;

    cout << minimumSumSubarray(nums, l, r) << '\n';
    return 0;
}
