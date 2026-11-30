#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("teleport.in");
    ofstream fout("teleport.out");

    int a,b,x,y; fin >> a >> b >> x >> y;

    fout << min(abs(max(a,b)-max(x,y))+abs(min(a,b)-min(x,y)),abs(b-a)) << endl;

    return 0;
}