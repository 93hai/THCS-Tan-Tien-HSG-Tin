//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/count_primes_range/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1000000;
vector<bool> sangso(N + 5, true);
vector<long long> dp(N + 5, 0);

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
        if(sangso[i]){
            dp[i] = dp[i-1] + 1;
        }else{
            dp[i] = dp[i-1];
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    long long q;
    cin >> q;
    
    sang();

    for(int i=0;i<q;i++){
        long long l,r;
        cin >> l >> r;

        cout << dp[r] - dp[l-1] << "\n";
    }
}