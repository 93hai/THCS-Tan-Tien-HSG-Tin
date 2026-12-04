//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/piggy_banks/
#include<bits/stdc++.h>
using namespace std;

long long dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,m;
    cin >> n >> m;

    for(int i=0;i<m;i++){
        long long l,r;
        cin >> l >> r;
        dp[l]++;
        dp[r+1]--;
    }

    for(int i=1;i<=100000;i++){
        dp[i] += dp[i-1];
    }

    sort(dp, dp + 100000);

    long long q;
    cin >> q;

    for(int i=0;i<q;i++){
        long long x;
        cin >> x;

        long long g = lower_bound(dp, dp + 100000, x) - dp;

        cout << 100000 - g << "\n";
    }
    return 0;
}