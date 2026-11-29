//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/basic_array2d_surrounds/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m,q;
    cin >> n >> m >> q;

    char a[n+5][m+5];

    for(int i=1;i<=n;i++){
        for(int j=1;i<=m;j++){
            cin >> a[i][j];
        }
    }

    for(int i=0;i<q;i++){
        int x,y;
        cin >> x >> y;

        int dem = 0;

        if(a[x-1][y] == 'o'){
            dem++;
        }
        if(a[x-1][y-1] == 'o'){
            dem++;
        }
        if(a[x-1][y + 1] == 'o'){
            dem++;
        }
        if(a[x-1][y + 1] == 'o'){
            dem++;
        }
        if(a[x][y-1] == 'o'){
            dem++;
        }
        if(a[x+1][y-1] == 'o'){
            dem++;
        }
        if(a[x+1][y] == 'o'){
            dem++;
        }
        if(a[x+1][y+1] == 'o'){
            dem++;
        }
        cout << dem << "\n";
    }
}