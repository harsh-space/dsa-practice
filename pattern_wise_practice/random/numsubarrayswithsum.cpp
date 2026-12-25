#include <bits/stdc++.h>
using namespace std;

int numSubarraysWithSum(vector<int>& nums, int goal) {
    vector<int> zcnt(nums.size() + 1, 0);
    for (int i = nums.size() - 1; i >= 0; i--) {
        if (nums[i] == 0) zcnt[i] = zcnt[i + 1] + 1;
    }
    int cnt = 0;
    int csum = 0;
    int i = 0, j = 0;
    while (j < nums.size()) {
        csum += nums[j];

        while (i <= j && csum > goal) {
            csum -= nums[i];
            i++;
        }

        if (csum == goal) {
            if (goal == 0) {
                cnt += (j - i + 1);
            } else {
                cnt += 1 + zcnt[i];
            }
        }
        j++;
    }
    return cnt;
}

int main() {
    int n, goal;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;
    cin >> goal;

    cout << numSubarraysWithSum(nums, goal) << '\n';
    return 0;
}
