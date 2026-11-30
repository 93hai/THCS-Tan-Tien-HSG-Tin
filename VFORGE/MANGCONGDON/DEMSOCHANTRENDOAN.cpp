//link bài:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/pref_g1_p2/
#include<bits/stdc++.h>
using namespace std;

long long a[100005],dp[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin >> n >> q;

    dp[0] = 0;

    for(int i=1;i<=n;i++){
        cin >> a[i];
        if(a[i] % 2 == 0){
            dp[i] = dp[i-1] + 1;
        }else{
            dp[i] = dp[i-1];
        }
    }

    for(int i=0;i<q;i++){
        long long l,r;
        cin >> l >> r;
        cout << dp[r] - dp[l-1] << " ";
    }
}