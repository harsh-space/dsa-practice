#include <bits/stdc++.h>
using namespace std;

string digitSum(string s, int k) {
    while (s.size() > k) {
        string temp = "";
        for (int i = 0; i < s.size(); i += k) {
            int sum = 0;
            for (int j = i; j < i + k && j < s.size(); j++) {
                int n = (s[j] - '0');
                sum += n;
            }
            temp += to_string(sum);
        }
        s = temp;
    }
    return s;
}

int main() {
    string s;
    int k;
    cin >> s >> k;
    cout << digitSum(s, k) << '\n';
    return 0;
}
