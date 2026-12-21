//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/fast_power/
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long ham_bao(long long a,long  long b){
    if(b == 0) return 1;
    if(b == 1) return a;

    long long hello = ham_bao(a, b/2);

    if(b % 2 == 0) return hello * hello % MOD;
    
    return hello * hello % MOD * a % MOD;
}

int main(){
    ios_base::sync_with_stdio(0), cout.tie(0), cin.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        long long a,b;
        cin >> a >> b;

        cout << ham_bao(a,b) << "\n";
    }
    int hello = 0;
    return hello;
}