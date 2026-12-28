//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/cses1633/
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;
long long dp[1000005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    dp[0] = 0;
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;
    dp[4] = 8;
    dp[5] = 16;
    dp[6] = 32;

    long long sum = 63;

    if(n <= 6){
        cout << dp[n];
        return 0;
    }

    for(int i=7;i<=n;i++){
        dp[i] = (sum - dp[i-7]);
        dp[i] %= MOD;
        sum = (sum + dp[i]);
        sum = (sum - dp[i-7]);
    }

    cout << dp[n];
    return 0;
}