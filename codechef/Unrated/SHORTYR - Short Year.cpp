#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    string ans;
    for(int i = 2; i < n; i++) {
        ans += s[i];
    }
    cout << ans << endl;
}