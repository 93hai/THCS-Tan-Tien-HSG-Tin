#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long a,b;
    cin >> a >> b;

    cout << floor(sqrtl(b)) - floor(sqrt(a)) + 1;
    return 0;
}