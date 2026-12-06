//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/subarray_div_d/
#include<bits/stdc++.h>
using namespace std;

long long a[100005], dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,d;
    cin >> n >> d;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
    }

    map<long long, int> he;

    he[0] = 1;

    long long dem = 0;
    for(int i=1;i<=n;i++){
        long long x = (dp[i] % d + d) % d;
        he[x]++;
        if(he[x] >= 2) dem += he[x] - 1;
    }
    
    cout << dem;
    return 0;
}