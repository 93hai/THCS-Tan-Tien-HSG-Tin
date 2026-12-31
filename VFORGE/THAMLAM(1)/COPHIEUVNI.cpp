//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/22_hsg9_hn_p5/
#include<bits/stdc++.h>
using namespace std;

long long a[100005];
long long n;
long long dp[100005];

void build(){
    long long lon_nhat = 0;
    for(int i=n-1;i>=0;i--){
        lon_nhat = max(lon_nhat, a[i]);

        dp[i] = max(0LL, lon_nhat - a[i]);
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    build();

    long long q;
    cin >> q;

    for(int i=0;i<q;i++){
        long long x;
        cin >> x;
        
        cout << dp[x] << "\n";
    }

    for(int i=0;i<n;i++){
        cout << dp[i] << " ";
    }
    return 0;
}