//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/modulo_overflow/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long a,b;
    cin >> a >> b;

    long long mod = 1e9 + 7;

    cout << (a + b) % mod << "\n";
    cout << (a - b) % mod << "\n";
    cout << (a * b) % mod;
}