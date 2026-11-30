//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/basic_array2d_peak2d/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    if(fopen("DINH.INP", "r")){
        freopen("DINH.INP", "r", stdin);
        freopen("DINH.OUT", "w", stdout);
    }

    int n,m;
    cin >> n >> m;

    long long a[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> a[i][j];
        }
    }

    long long dem = 0;
    for(int i=1;i<n-1;i++){
        for(int j=1;j<m-1;j++){
            if(a[i][j] > a[i-1][j] && a[i][j] > a[i+1][j]
            && a[i][j] > a[i][j+1] && a[i][j] > a[i][j-1]){
                
                dem++;
            }
        }
    }
    cout << dem;
    return 0;
}