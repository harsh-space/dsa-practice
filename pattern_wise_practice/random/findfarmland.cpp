#include <bits/stdc++.h>
using namespace std;

void dfs(int i, int j, int n, int m, int& r2, int& c2, vector<vector<int>>& land) {
    if (i < 0 || i >= n || j < 0 || j >= m || land[i][j] == 0) return;
    land[i][j] = 0;
    r2 = max(r2, i);
    c2 = max(c2, j);
    dfs(i + 1, j, n, m, r2, c2, land);
    dfs(i - 1, j, n, m, r2, c2, land);
    dfs(i, j + 1, n, m, r2, c2, land);
    dfs(i, j - 1, n, m, r2, c2, land);
}

vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    int n = land.size();
    int m = land[0].size();
    vector<vector<int>> ans;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (land[i][j] == 1) {
                vector<int> temp = {i, j};
                int r2 = i, c2 = j;
                dfs(i, j, n, m, r2, c2, land);
                temp.push_back(r2);
                temp.push_back(c2);
                ans.push_back(temp);
            }
        }
    }
    return ans;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> land(n, vector<int>(m));
    for (vector<int>& row : land) {
        for (int& cell : row) cin >> cell;
    }

    vector<vector<int>> result = findFarmland(land);
    for (const vector<int>& group : result) {
        cout << group[0] << ' ' << group[1] << ' '
             << group[2] << ' ' << group[3] << '\n';
    }
    return 0;
}
