#include <bits/stdc++.h> 
using namespace std;

// Ideia alternativa: imprimir todos os pares, depois todos os impares

int main() {
    int n; cin >> n;
    int b=1,e=n;
    
    if (n==1) {
        cout << 1 << "\n";
        return 0;
    }
    if (n<4) {
        cout << "NO SOLUTION\n";
        return 0;
    }

    cout << n/2+1 << " ";
    for (int i=0; i<n-1 ; i++) {
        if (i%2==0) {
            cout << b << ((i!=n-2)?" ":"\n");
            b++;
        }
        else {
            cout << e << ((i!=n-2)?" ":"\n");
            e--;
        }
    }

    return 0;
}