//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/24_hsg12_hanoi_khudancu/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("KHUDANCU.INP", "r", stdin);
    freopen("KHUDANCU.OUT", "w", stdout);

    int m,n,d,k;
    cin >> n >> m >> d >> k;

    vector<vector<char>> a;
    vector<vector<long long>> b;
    a.assign(n + 5, vector<char>(m + 5));
    b.assign(n + 5, vector<long long>(m + 5));


    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
            if(a[i][j] == 'M'){
                int x = i - d, y = j - d;
                int u = i + d, v = j + d;

                x = max(x, 1);
                y = max(y, 1);
                u = min(u, n);
                v = min(v,m);

                b[x][y]++;
                b[x][v+1]--;
                b[u+1][y]--;
                b[u+1][v+1]++;
            }
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            b[i][j] = b[i-1][j] + b[i][j-1] + b[i][j] - b[i-1][j-1]; 
        }
    }

    long long dem = 0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j] == 'P' && b[i][j] >= k){
                dem++;
            }
        }
    }
    
    cout << dem;
    return 0;
}