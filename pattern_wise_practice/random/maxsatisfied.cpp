#include <bits/stdc++.h>
using namespace std;

int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
    int curmx = 0;
    for (int i = 0; i < minutes; i++) {
        if (grumpy[i] == 1) curmx += customers[i];
    }

    int j = minutes, i = 0;
    int mx = curmx;
    while (i <= j && j < customers.size()) {
        if (grumpy[j] == 1) curmx += customers[j];
        j++;
        if (grumpy[i] == 1) curmx -= customers[i];
        i++;
        mx = max(mx, curmx);
    }

    for (int k = 0; k < customers.size(); k++) {
        if (grumpy[k] == 0) mx += customers[k];
    }

    return mx;
}

int main() {
    int n, minutes;
    cin >> n;
    vector<int> customers(n), grumpy(n);
    for (int& customer : customers) cin >> customer;
    for (int& value : grumpy) cin >> value;
    cin >> minutes;

    cout << maxSatisfied(customers, grumpy, minutes) << '\n';
    return 0;
}
