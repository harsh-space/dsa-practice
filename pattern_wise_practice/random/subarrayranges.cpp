#include <bits/stdc++.h>
using namespace std;

long long subArrayRanges(vector<int>& nums) {
    long long s = 0;
    for (int i = 0; i < nums.size(); i++) {
        int mx = nums[i], mn = nums[i];
        for (int j = i + 1; j < nums.size(); j++) {
            mx = max(nums[j], mx);
            mn = min(nums[j], mn);
            s += (mx - mn);
        }
    }
    return s;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;

    cout << subArrayRanges(nums) << '\n';
    return 0;
}
