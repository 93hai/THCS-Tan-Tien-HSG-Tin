//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/avg_repair_cost/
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
    for(int i=1;i<=200000;i++){
            dp[i] = dp[i-1] + a[i];
    }

    cin >> q;
    for(int i=0;i<q;i++){
        long long l,r;
        cin >> l >> r;
        cout << fixed << setprecision(6) << (double) (dp[r-1] - dp[l-1]) / (r - l + 1) << "\n";
    }
}