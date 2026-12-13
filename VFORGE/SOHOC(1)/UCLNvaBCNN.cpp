#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long a,b,c;
    cin >> a >> b >> c;

    long long ucln = __gcd(a, __gcd(b,c));
    long long bcnn = a / __gcd(a,b) * b;
    bcnn = bcnn / __gcd(bcnn, c) * c;

    cout << ucln << " " << bcnn;
}