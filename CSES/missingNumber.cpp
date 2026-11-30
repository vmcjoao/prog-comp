#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;

    long long sum=0;
    int x;
    for (int i=0 ; i<n-1 ; i++) {
        cin >>x;
        sum+=x;
    }

    cout << ((long long)(n+1)*n)/2 - sum << endl;

    return 0;
}