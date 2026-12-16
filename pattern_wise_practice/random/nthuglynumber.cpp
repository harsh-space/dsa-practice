#include <bits/stdc++.h>
using namespace std;

int nthUglyNumber(int n) {
    priority_queue<long long, vector<long long>, greater<long long>> minHeap;
    unordered_set<long long> st;
    minHeap.push(1);
    st.insert(1);
    long long curr = 1;
    vector<int> prim = {2, 3, 5};
    for (int i = 0; i < n; i++) {
        curr = minHeap.top();
        minHeap.pop();
        for (int p : prim) {
            long long nU = curr * p;
            if (st.find(nU) == st.end()) {
                minHeap.push(nU);
                st.insert(nU);
            }
        }
    }
    return (int)curr;
}

int main() {
    int n;
    cin >> n;
    cout << nthUglyNumber(n) << '\n';
    return 0;
}
