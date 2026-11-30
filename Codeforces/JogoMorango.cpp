#include <bits/stdc++.h>
using namespace std;

void print(int c, int b, int e, int d) {
    for (int i=0; i<c ; i++) {
        for (int j=0 ; j<e ; j++) {
            cout << " ";
        }
        cout << "+";
        for (int j=0 ; j<d ; j++) {
            cout << " ";
        }
        cout << "\n";
    }
    for (int i=0 ; i<e ; i++) {
        cout << "+";
    }
    cout << "m";
    for (int i=0 ; i<d ; i++) {
        cout << "+";
    }
    cout << "\n";
    for (int i=0 ; i<b; i++) {
        for (int j=0 ; j<e ; j++){
            cout << " ";
        }
        cout << "+";
        for (int j=0 ; j<d ; j++){
            cout << " ";
        }
        cout << "\n";
    }
}

int main() {
    int n,m,x,y;
    cin >> n >> m >> y >> x;
    n--;m--;x--;y--;

    int c,b,e,d;
    b = n-y;
    c = n-b;
    d = m-x;
    e = m-d;

    if (c==b && e==d) cout << "andre\n";
    else cout << "salles\n";

    return 0;
}