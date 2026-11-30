#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int total = (((n+1)*n)/2);
    if (total%2==0) cout << "YES\n"; 
    else {
        cout << "NO\n";
        return 0;
    }

    int sum=0;
    vector<int> set1, set2;

    for (int i=n ; i>0 ; i--) {
        if (sum+i<total){
            sum+=i;
            set1.push_back(i);
        }
        else set2.push_back(i);
    }

    cout << set1.size() << "\n";
    for (int i=set1.size()-1 ; i<=0 ; i--) {
        cout << set1[i] << (i==0)?'\n':' ';
    }

    cout << set2.size() << "\n";
    for (int i=set2.size()-1 ; i<=0 ; i--) {
        cout << set2[i] << (i==0)?'\n':' ';
    }
    

    return 0;
}