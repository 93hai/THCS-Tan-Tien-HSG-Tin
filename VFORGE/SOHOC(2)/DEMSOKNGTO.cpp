//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/count_prime_factors_range/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1e6;
vector<long long> sangso(N + 5, 0);
long long dp[10][N + 5];

void sang(){
    for(int i=2;i<=N;i++){
        if(sangso[i] == 0){
            for(int j=i;j<=N;j+=i){
                sangso[j]++;
            }
        }
    }

    for(int i=1;i<=7;i++){
        for(int j=2;j<=N;j++){
            if(sangso[j] == i){
                dp[i][j] = dp[i][j-1] + 1;
            }else{
                dp[i][j] = dp[i][j-1];
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    sang();

    while(q--){
        long long a,b,k;
        cin >> a >> b >> k;

        cout << dp[k][b] - dp[k][a-1] << "\n";
    }
}