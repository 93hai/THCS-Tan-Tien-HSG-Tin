//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/flip_bits_range/
#include<bits/stdc++.h>
using namespace std;

long long dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    long long n,q;
    cin >> q;

    n = s.size()
;
    for(int i=0;i<q;i++){
        long long l,r;
        cin >> l >> r;

        dp[l]++;
        dp[r+1]--;
    }

    for(int i=1;i<=n;i++){
        dp[i] += dp[i-1]; // :>
    }

    for(int i=1;i<=n;i++){
        if(dp[i] % 2 == 0){
            cout << s[i-1];
        }else{
            if(s[i-1] == '0') cout << '1';
            else cout << '0';
        }
    }
    return 0;
}