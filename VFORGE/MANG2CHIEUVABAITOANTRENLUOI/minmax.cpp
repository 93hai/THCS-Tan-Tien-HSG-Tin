//link bài: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/nc1_terrain/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;

    long long a[n][m];

    long long lon_nhat = -2e18;
    long long nho_nhat = 2e18;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> a[i][j];
            lon_nhat = max(a[i][j], lon_nhat);
            nho_nhat = min(a[i][j], nho_nhat);
        }
    }
    cout << nho_nhat << " " << lon_nhat;
    return 0;
}