//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/add_except_one/
#include<bits/stdc++.h>
using namespace std;

long long a[200005],dp[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=0;i<m;i++){
        long long x;
        cin >> x;
        dp[x]++;
    }

    for(int i=1;i<=n;i++){
        cout << a[i] - dp[i] + m << " ";
    }
    return 0;
}