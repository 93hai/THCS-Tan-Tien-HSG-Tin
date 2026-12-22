//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/moduloarr/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    long long sum = 0;
    long long tich = 1;

    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        sum = ((sum + x) % m + m) % m;
        tich = ((tich * x) % m + m) % m;
    }

    cout << sum << "\n" << tich;
    return 0;
}