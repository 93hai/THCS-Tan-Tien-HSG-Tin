//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/second_common_divisor/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a,b;
    cin >> a >> b;

    long long g = __gcd(a,b);

    long long lon_nhat = -1;

    for(long long i=1;i*i<=g;i++){
        if(g % i == 0 && i != g){
            lon_nhat = max(lon_nhat, i);
            if(i * i != g && (g / i) != g){
                lon_nhat = max(lon_nhat, g / i);
            }
        }
    }
    cout << lon_nhat;
    return 0;
}