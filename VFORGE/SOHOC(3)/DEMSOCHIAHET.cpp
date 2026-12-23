//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/24ththnska5/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    long long n,a,b;
    cin >> n >> a >> b;

    long long tong = (n / a) + (n / b);

    long long g = (n / (a *  (b / __gcd(a,b))));

    cout << tong - 2 * g;
}