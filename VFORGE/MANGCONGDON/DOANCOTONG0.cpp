//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/sm_g3_p19/
#include<bits/stdc++.h>
using namespace std;

long long a[200005],dp[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin >> n;

    dp[0] = 0;

    map<long long,long long> he;
    he[0] = 1;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1] + a[i];
        he[dp[i]]++;
        if(he[dp[i]] >= 2){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}