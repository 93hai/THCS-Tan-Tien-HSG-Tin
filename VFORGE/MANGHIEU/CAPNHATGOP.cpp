//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/nested_range_add/
#include<bits/stdc++.h>
using namespace std;

long long dp[100005]
;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q,m;
    cin >> n >> q >> m;

    for(int i=0;i<q;i++){
        long long l,r;
        cin >> l >> r;

        dp[r]++;
        dp[l-1]--;  
    }
}