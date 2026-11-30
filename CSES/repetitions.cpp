#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int m=1; int cont=0; char last=s[0];

    for (auto c: s) {
        if (c==last) {
            cont++;
        }
        else {
            cont=1;
        }
        last=c;
        m = max(m, cont);
    }

    cout << m << "\n";

    return 0;
}