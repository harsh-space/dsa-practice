#include <bits/stdc++.h>
using namespace std;

bool helper(int i, int j, int n, int m, vector<vector<int>>& grid,
            int health, vector<vector<int>>& maxHealth) {
    if (i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == -1)
        return false;

    int orig = grid[i][j];
    health -= orig;
    if (health <= 0 || health <= maxHealth[i][j])
        return false;

    if (i == n - 1 && j == m - 1)
        return true;

    maxHealth[i][j] = health;
    grid[i][j] = -1;

    bool found = helper(i + 1, j, n, m, grid, health, maxHealth) ||
                 helper(i - 1, j, n, m, grid, health, maxHealth) ||
                 helper(i, j + 1, n, m, grid, health, maxHealth) ||
                 helper(i, j - 1, n, m, grid, health, maxHealth);

    grid[i][j] = orig;
    return found;
}

bool findSafeWalk(vector<vector<int>>& grid, int health) {
    int n = grid.size(), m = grid[0].size();
    vector<vector<int>> maxHealth(n, vector<int>(m, 0));
    return helper(0, 0, n, m, grid, health, maxHealth);
}

int main() {
    int n, m, health;
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    for (vector<int>& row : grid) {
        for (int& cell : row) cin >> cell;
    }
    cin >> health;

    cout << (findSafeWalk(grid, health) ? "true" : "false") << '\n';
    return 0;
}
