#include <bits/stdc++.h>
using namespace std;

int dif(vector<vector<char>>& mat, int n, int i, int j) {
    return (mat[i][j]!=mat[n-1-i][n-1-j])+(mat[i][j]!=mat[n-1-i][j])+(mat[i][j]!=mat[i][n-1-j]);
}

int dist(int n, vector<vector<char>>& mat) {
    int ans = 0;

    for (int i=0 ; i<n/2 ; i++) {
        for (int j=0 ; j<n/2 ; j++) {
            int diff = dif(mat,n,i,j);
            if (diff>2) diff -= 2;
            ans += diff;
        }
    }

    return ans;
}

int main() {
    int n,u;
    cin >> n >> u;
    vector<vector<char>> mat(n, vector<char>(n));

    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) {
            cin >> mat[i][j];
        }
    }

    int distance = dist(n, mat);
    cout << distance << "\n";
    
    int x,y;
    for (int i=0 ; i<u ; i++) {
        cin >> y >> x;
        y--;x--;

        int prev = dif(mat,n,y,x);
        if (prev>2) prev-=2;
        
        if (mat[y][x]=='.') mat[y][x]='#';
        else mat[y][x]='.';

        int post = dif(mat,n,y,x);
        if (post>2) post-=2;
        
        int difference = post-prev;
        distance += difference;

        cout << distance << "\n";
    }

    return 0;
}