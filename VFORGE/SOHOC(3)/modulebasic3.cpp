//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/modulo_negative/
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a,b;
    cin >> a >> b;

    a = (a % MOD + MOD) % MOD;
    b = (b % MOD + MOD) % MOD;

    cout << (a + b + MOD) % MOD << "\n" << (a - b + MOD) % MOD << "\n" << (a * b) % MOD;
    return 0;
}