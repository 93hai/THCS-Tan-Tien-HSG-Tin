#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long a,b,c;
    cin >> a >> b >> c;

    long long bcnn = a * b / __gcd(a,b);
    long long ucln = __gcd(c,bcnn);
    bcnn = bcnn * c / ucln;
    cout << ucln << " " << bcnn; 
}