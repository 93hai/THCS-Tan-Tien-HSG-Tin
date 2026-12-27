//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/atcoderdpa/
#include<bits/stdc++.h>
using namespace std;

long long a[100005];
long long dp[100005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    dp[0] = 0;
    dp[1] = abs(a[1] - dp[0]);
    dp[2] = abs(a[2] - dp[1]);

    for(int i=3;i<=n;i++){
        dp[i] = abs(dp[i-1] + a[i]);
    }

    cout << dp[n];
    return 0;
}