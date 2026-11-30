//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_hsg9_bdi_p4/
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

    long long a[n+5][m+5];

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout << a[i][j] << " ";
            cin >> a[i][j];
        }
        cout << "\n";
    }

    long long dem = 0;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(a[i][j] != a[i][j+1]){
                dem++;
            }
            if(a[i][j] != a[i+1][j]){
                dem++;
            }
        }
    }
    cout << dem;
    return 0;
}