#include<bits/stdc++.h>
using namespace std;

long long a[100005], dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    dp[0] = 0;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        dp[i] = a[i] + dp[i-1];
    }

    map<long long, long long> he;

    long long sum = -2e18;
    for(int i=1;i<=n;i++){
        if(he.count(a[i]) == 0){
            he[a[i]]+=dp[i-1];
        }else{
            sum = max(sum, dp[i] - he[a[i]]);
            he[a[i]] = min(he[a[i]], dp[i-1]);
        }
    }
    cout << sum;
    return 0;
}