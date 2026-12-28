//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/buy_ticket/
#include<bits/stdc++.h>
using namespace std;

const long long N = 6e4;
long long a[N + 5], b[N + 5], dp[N + 5];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=1;i<n;i++){
        cin >> b[i];
    }

    dp[0] = 0;
    dp[1] = a[1];
    dp[2] = min(a[1] + a[2], b[1]);

    for(int i=3;i<=n;i++){
        dp[i] = min(a[i] + dp[i-1], min(a[i] + a[i-1],
             b[i-1]) + dp[i-2]);

    }
    cout << dp[n];
    return 0;
}