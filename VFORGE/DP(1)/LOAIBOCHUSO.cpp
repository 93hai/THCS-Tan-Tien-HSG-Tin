//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/cses1637/
#include<bits/stdc++.h>
using namespace std;

long long dp[1000005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    long long n;
    cin >> n;
    
    for(int i=0;i<=9;i++){
        dp[i] = i;
    }

    for(int i=10;i<=n;i++){
        long long e = i;
        long long r = 0;
        while(e > 0 && r == 0){
            r = e % 10;
            e/=10;
        }

        
    }
}