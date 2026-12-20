#include <bits/stdc++.h>
using namespace std;

int rev(int n) {
    int r = 0;
    while (n > 0) {
        int d = n % 10;
        r = r * 10 + d;
        n /= 10;
    }
    return r;
}

int findMirrorException(vector<int>& nums) {
    unordered_set<int> st;
    for (int i : nums) {
        st.insert(i);
    }
    for (int i : nums) {
        int r = rev(i);
        if (st.find(r) == st.end()) return i;
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int& num : nums) cin >> num;

    cout << findMirrorException(nums) << '\n';
    return 0;
}
