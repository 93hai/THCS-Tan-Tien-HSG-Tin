//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/super_primes/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1000000;
vector<bool> sangso(N + 5, true);
vector<long long> dp(N + 5, 0);

bool check(long long n){
    long long sum = 0;
    while(n > 0){
        int r = n % 10;
        sum += r;
        n/=10;
    }
    return sangso[sum];
}

void sang(){
    sangso[0] = sangso[1] = false;

    for(int i=2;i*i<=N;i++){
        if(sangso[i]){
            for(int j=i*i;j<=N;j+=i){
                sangso[j] = false;
            }
        }
    }

    for(int i=2;i<=N;i++){
        if(sangso[i] && check(i)){
            dp[i] = dp[i-1] + 1;
        }else{
            dp[i] = dp[i-1];
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;
    
    sang();

    cout << dp[m] - dp[n-1];
}