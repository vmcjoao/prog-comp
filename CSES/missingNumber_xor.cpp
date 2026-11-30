#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;

    int res=0;
    int x;
    for (int i=0 ; i<n-1 ; i++) {
        cin >> x;
        res ^= x;
        res ^= i+1;
    }
    res ^= n;

    cout << res << endl;

    return 0;
}