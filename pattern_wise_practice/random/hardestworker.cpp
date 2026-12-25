#include <bits/stdc++.h>
using namespace std;

int hardestWorker(int n, vector<vector<int>>& logs) {
    int id = logs[0][0];
    int mx = logs[0][1];
    for (int i = 1; i < logs.size(); i++) {
        int tt = logs[i][1] - logs[i - 1][1];
        if (tt > mx) {
            mx = tt;
            id = logs[i][0];
        } else if (tt == mx) {
            id = min(id, logs[i][0]);
        }
    }
    return id;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> logs(m, vector<int>(2));
    for (vector<int>& log : logs) {
        cin >> log[0] >> log[1];
    }

    cout << hardestWorker(n, logs) << '\n';
    return 0;
}
