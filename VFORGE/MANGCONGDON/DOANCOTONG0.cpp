//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/zero_sum_subarray/
#include<bits/stdc++.h>
using namespace std;

long long a[200005],dp[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin >> n;

    dp[0] = 0;

    map<long long,long long> he;
    he[0] = 1;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    long long dem = 0;
    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
        he[dp[i]]++;
        if(he[dp[i]] >= 2){
            dem += he[dp[i]] - 1;
        }
    }
    cout << dem;
    return 0;
}