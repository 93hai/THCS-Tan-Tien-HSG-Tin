//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/range_add/
#include<bits/stdc++.h>
using namespace std;

long long a[100005],dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=0;i<m;i++){
        long long l,r,x;
        cin >> l >> r >> x;

        dp[l] += x;
        dp[r + 1] -= x;
    }

    for(int i=1;i<=n;i++){
        dp[i] += dp[i-1];
        cout << dp[i] + a[i] << " ";
    }
    return 0;
}