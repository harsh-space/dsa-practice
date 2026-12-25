#include <bits/stdc++.h>
using namespace std;

long long minOperations(vector<int>& nums1, vector<int>& nums2) {
    int n = nums1.size();
    long long ans = 1;
    int last = nums2[n];
    int diff = INT_MAX;

    for (int i = 0; i < n; i++) {
        int low = min(nums1[i], nums2[i]);
        int high = max(nums1[i], nums2[i]);
        ans += (high - low);
        if (last >= low && last <= high) {
            diff = 0;
        } else {
            diff = min({diff, abs(low - last), abs(high - last)});
        }
    }

    return ans + diff;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums1(n), nums2(n + 1);
    for (int& num : nums1) cin >> num;
    for (int& num : nums2) cin >> num;

    cout << minOperations(nums1, nums2) << '\n';
    return 0;
}
