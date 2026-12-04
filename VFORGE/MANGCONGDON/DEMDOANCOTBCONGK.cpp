//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/avg_subarray_count/
#include<bits/stdc++.h>
using namespace std;

long long a[100005], dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin >> n >> k;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i] - k;
    }

    map<long long, int> he;

    he[0] = 1;
    long long dem = 0;
    for(int i=1;i<=n;i++){
        he[dp[i]]++;
        if(he[dp[i]] >= 2) dem += he[dp[i]] - 1;
    }
    
    cout << dem;
    return 0;
}