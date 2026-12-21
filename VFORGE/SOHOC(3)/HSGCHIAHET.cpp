//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/24_hsg9_phutho_chiahet/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,a,b;
    cin >> n >> a >> b;

    int hello = 0;
    long long aw = n / a;
    long long bw = n / b;
    long long g = __gcd(a,b);
    if(a / g > n / b){
        cout << aw + bw;
        return hello;
    }
    long long abw = n / (a / g * b);

    cout << aw + bw - abw;
    return 0;
}