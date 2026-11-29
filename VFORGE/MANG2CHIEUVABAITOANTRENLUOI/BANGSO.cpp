//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_olpmttn_khongchuyen_bangso/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long a[3][3];
    map<int,int> he;

    int n = 3,m = 3;
    long long tong = 0;;
    for(int i=0;i<m;i++){
        cin >> a[0][i];
        tong += a[0][i];
        he[a[0][i]]++;
    }

    for(int i=1;i<n;i++){
        long long sum = 0;
        for(int j=0;j<m;j++){
            cin >> a[i][j];
            sum += a[i][j];
            he[a[0][i]]++;
        }
        if(tong != sum){
            cout << "NO";
            return 0;
        }
    }

    for(int j=0;j<m;j++){
        long long sum = 0;
        for(int i=n-1;i>=0;i--){
            sum += a[i][j];
        }
        if(tong != sum){
            cout << "NO";
            return 0;
        }
    }

    if(he.size() <= 1){
        cout << "NO";
        return 0;
    }
    cout << "YES";
}