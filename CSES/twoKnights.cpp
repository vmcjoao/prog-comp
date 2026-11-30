#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin>>n;
    vector<int> tab = {0,0,6,28,96};

    for (int i=1 ; i<=n && i<=4 ; i++) {
        cout << tab[i] << "\n";
    }

    for (int k=5 ; k<=n ; k++) {
        long long int num = ((long long int)k*k*(k*k-1))/2;
        num -= 4*(k-1)*(k-2);
        cout << num << "\n";
    }

    return 0;
}