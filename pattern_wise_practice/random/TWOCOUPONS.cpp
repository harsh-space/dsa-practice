#include <bits/stdc++.h>
using namespace std;

int main() {
	int x, y;
	cin>>x>>y;
    
    int bill = (x - (x / 10)) - y;
    cout << bill << "\n";
    
    return 0;

}
