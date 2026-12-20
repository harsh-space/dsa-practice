#include <bits/stdc++.h>
using namespace std;

long long extremumRatioSum(vector<int>& nums) {
    long long ans = 0, con = 0;
    for (int i = 0; i < nums.size(); i++) {
        if (i > 0 && nums[i] == nums[i - 1]) con++;
        else con = 1;
        ans += con;
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;

    cout << extremumRatioSum(nums) << '\n';
    return 0;
}
