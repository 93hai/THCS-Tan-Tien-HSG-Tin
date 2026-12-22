//link bai:https://phuochungoj.duckdns.org/p/PH009
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long ham_bao(long long a, long long b){
    if(b == 0) return 1;
    if(b == 1) return a;

    long long t = ham_bao(2, b/2);

    if(b % 2 == 0){
       return (t * t) % MOD; 
    }

    return t * t % MOD * a % MOD;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long n;
    cin >> n;

    cout << ham_bao(2, n);
}