#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int last; cin >> last; long long sum=0;
    int x;

    for (int i=0 ; i<n-1 ; i++) {
        cin >> x;
        if (x<last) {
            sum += last-x;
            last;
        }
        else {
            last=x;
        }
    }

    cout << sum << "\n";

    return 0;
}