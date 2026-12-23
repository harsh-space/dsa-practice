#include <bits/stdc++.h>
using namespace std;

long long appealSum(string s)
{
    int n = s.size();
    unordered_set<char> seen;
    vector<int> disTillNow;
    for (char c : s)
    {
        if (seen.find(c) == seen.end())
        {
            seen.insert(c);
        }
        disTillNow.push_back(seen.size());
    }

    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int j = 0; j < n; j++)
    {
        dp[0][j] = disTillNow[j];
    }
    vector<int> lastSeen(26, -1);
    lastSeen[s[0] - 'a'] = 0;

    for (int j = 1; j < n; j++)
    {
        for (int i = 1; i < n; i++)
        {
            if (i == j)
            {
                dp[i][j] = 1;
            }
            else if (i > j)
            {
                dp[i][j] = 0;
            }
            else
            {
                if (lastSeen[s[j] - 'a'] >= i)
                {
                    dp[i][j] = dp[i][j - 1];
                }
                else
                {
                    dp[i][j] = dp[i][j - 1] + 1;
                }
            }
        }
        lastSeen[s[j] - 'a'] = j;
    }

    long long cnt = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cnt += dp[i][j];
        }
    }
    return cnt;
}
int main()
{
    string s = "code";
    cout << appealSum(s);
}