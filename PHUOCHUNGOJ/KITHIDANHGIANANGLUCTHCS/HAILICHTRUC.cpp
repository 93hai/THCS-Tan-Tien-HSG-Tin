//link bai:https://phuochungoj.duckdns.org/p/CT0000144?tid=6afaf3722f32d2b82ab3f5db&lang=vi
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long l,r,a,b;
    cin >> l >> r >> a >> b;

    long long g = a * b / __gcd(a,b);

    l--;
    long long dem_g = r / g - l / g;

    long long dem_a = r / a - l / a;

    long long dem_b = r / b - l / b;
    cout << dem_a + dem_b - dem_g * 2;
    return 0;
}