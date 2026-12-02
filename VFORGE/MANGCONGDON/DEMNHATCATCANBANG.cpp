//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/equal_split_count/
#include<bits/stdc++.h>
using namespace std;

long long a[200005],dp[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin >> n;

    dp[0] = 0;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
    }

    long long dem = 0;
    for(int i=2;i<=n;i++){
        if(dp[n] - dp[i-1] == dp[i-1]) dem++;
    }
    cout << dem;
}