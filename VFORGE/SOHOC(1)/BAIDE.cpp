//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/d13easytask/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1e6;
long long dp[N + 5];
vector<bool> sangso(N + 5, true);

void sang(){
    sangso[0] = sangso[1] = false;

    for(int i=2;i*i<=N;i++){
        if(sangso[i]){
            for(int j=i*i;j<=N;j+=i){
                sangso[j] = false;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    sang();

    dp[0] = 0;

    for(int i=1;i<=n;i++){
        long long x;
        cin >> x;
        dp[i] = dp[i-1] + x;
    }

    long long point = 1;
    long long sum = -2e18;
    for(int i=1;i<=n;i++){
        if(sangso[i]){
            if( dp[i-1] < dp[point]) point = i-1;
            sum = max(sum, dp[i] - dp[point]);
        }
    }
    cout << sum;
    return 0;
}