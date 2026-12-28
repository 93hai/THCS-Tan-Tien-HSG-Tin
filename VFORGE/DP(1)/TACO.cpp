//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/atcoderdpc/
#include<bits/stdc++.h>
using namespace std;

struct DIEM{
    long long A;
    long long B;
    long long C;
};

DIEM a[100005];
long long dp[100005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i].A >> a[i].B >> a[i].C;
    }

    dp[0] = 0;
    dp[1] = max(a[1].A, max(a[1].B, a[1].C));
    dp[2] = max(a[2].A, max(a[2].B, a[2].C));

    
}