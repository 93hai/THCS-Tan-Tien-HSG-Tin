//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/level_ground/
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

    sort(a+1, a + n+1);

    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
    }

    for(int i=0;i<m;i++){
        long long k;
        cin >> k;

        long long g = lower_bound(a+1,a + n+1, k) - a;

        long long dptrai = (k * (g - 1)) - dp[g-1];
        long long dpphai = dp[n] - dp[g-1] - (k * (n - g + 1));

        cout << dpphai + dptrai << "\n";
    }
}