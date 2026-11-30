//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/basic_array2d_surrounds/
#include<bits/stdc++.h>
using namespace std;

char a[505][505];

int dx[] = {-1, -1, -1, 0, 1, 1, 1, 0};
int dy[] = {-1, 0, 1, -1, -1, 0, 1, 1};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    if(fopen("DINH.INP", "r")){
        freopen("DINH.INP", "r", stdin);
        freopen("DINH.OUT", "w", stdout);
    }

    long long n,m,q;
    cin >> n >> m >> q;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
        }
    }

    for(int i=0;i<q;i++){
        int x,y;
        cin >> x >> y;

        int dem = 0;

        for(int z=0;z<8;z++){
            int u = x + dx[z];
            int v = y + dy[z];
            if(a[u][v] == 'o'){
                dem++;
            }
        }
        cout << dem << "\n";
    }
}