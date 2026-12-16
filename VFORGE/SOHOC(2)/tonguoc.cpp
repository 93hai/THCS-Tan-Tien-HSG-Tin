//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/26_hsg9_bacninh_tonguoc/
#include<bits/stdc++.h>
using namespace std;

long long check(long long n){
    long long sum = 1;
    for(long long i=2;i*i<=n;i++){
        long long tongp = 0;
        long long p = 1;
        while(n % i == 0){
            p = p * i;
            tongp += p;
            n/=i;
        }
        sum *= tongp + 1; 
    }
    if(n > 1) sum *= n + 1;

    return sum;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);

    long long a,b,c;
    cin >> a >> b >> c;

    long long x = check(a);
    long long y = check(b);
    long long z = check(c);

    cout << max(x,max(y,z));
    return 0;
}