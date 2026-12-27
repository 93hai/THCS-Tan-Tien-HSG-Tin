//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/atcoderdpa/
#include<bits/stdc++.h>
using namespace std;

int a[100005];
long long dp[100005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    dp[0] = 0;
    dp[1] = 0; //abs(dp[0] - a[1]);
    dp[2] = dp[1] + abs(a[1] - a[2]);

    for(int i=3;i<=n;i++){
        if(dp[i-1] + abs(dp[i-1] - a[i]) < dp[i-2] + abs(dp[i-2] - a[i])){
            dp[i] = dp[i-1] + abs(a[i-1] - a[i]);
        }else{
            dp[i] = dp[i-2] + abs(a[i-2] - a[i]);
        }
    }

    cout << dp[n];
    return 0;
}