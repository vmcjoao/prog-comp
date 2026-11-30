#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll num(ll y, ll x) {
    ll n;
    bool cima = max(x,y)%2;     cima=!cima;
    bool direita = y<x;

    n = (max(y,x)-1)*(max(y,x)-1);

    if (cima==direita) {
        n += min(y,x);
    }
    else {
        n += ((max(y,x)-1)*2+1) - min(y,x) + 1;
    }

    return n;
}

int main() {
    ll n, x, y; cin >> n;

    for (int i=0 ; i<n ; i++) {
        cin >> y >> x;
        cout << num(y,x) << "\n";
    }

    return 0;
}