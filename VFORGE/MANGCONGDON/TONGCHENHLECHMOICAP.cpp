//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/sum_abs_pairs/
#include<bits/stdc++.h>
using namespace std;

long long a[100005],dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    sort(a + 1,a + n + 1);

    dp[0] = 0;

    long long sum = 0;
    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
        sum += a[i] * (i-1) - dp[i-1];
        cout << sum << "\n";
    }

    cout << sum / n;
    return 0;
}