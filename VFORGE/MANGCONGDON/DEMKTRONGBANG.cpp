//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/count_value_submatrix/
#include<bits/stdc++.h>
using namespace std;

long long a[1005][1005], dp[1005][1005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,q,k;
    cin >> n >> m >> k;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
            if(a[i][j] == k) a[i][j] = 1;
            else{
                a[i][j] = 0;
            }
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            dp[i][j] = dp[i-1][j] + dp[i][j-1] - dp[i-1][j-1] + a[i][j];
        }
    }

    cin >> q;

    for(int i=0;i<q;i++){
        int x,y,u,v;
        cin >> x >> y >> u >> v;

        cout << dp[u][v] - dp[x-1][v] - dp[u][y-1] + dp[x-1][y-1] << "\n";
    }
}