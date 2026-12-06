//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/tht2021_tq_kv_b_dayso/
#include<bits/stdc++.h>
using namespace std;

long long a[100005], dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];

        dp[i] = dp[i-1] + a[i];
    }

    map<long long, long long> he;

    long long sum = 0;
    for(int i=1;i<=n;i++){
        he[a[i]] = i;
        if(he[a[i]] > 0){
            sum += dp[i]
        }
    }
}