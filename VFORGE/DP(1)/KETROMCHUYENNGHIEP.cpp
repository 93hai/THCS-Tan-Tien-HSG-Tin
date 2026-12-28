#include<bits/stdc++.h>
using namespace std;

const long long N = 1e5;
long long a[N + 5], dp[N + 5];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    if(n == 2){
        cout << max(a[1], a[2]);
        return 0;
    }

    dp[0] = 0;
    dp[1] = a[1];
    dp[2] = a[2];
    long long kq = max(a[1], a[2]);
    long long check = dp[1];

    for(int i=3;i<=n;i++){
        check = max(dp[i-2], check);
        dp[i] = a[i] + check;
        kq = max(dp[i], kq);
    }

    cout << kq;
}