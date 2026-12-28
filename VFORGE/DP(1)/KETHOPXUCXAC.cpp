//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3184/problem/cses1633/
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    if(n <= 6){
        n--;

        if(n == 0) return cout << "1", 0;
        else if(n == -1) return cout << "0", 0;

        cout << (n * n) % MOD;
    }else{
        
    }
}