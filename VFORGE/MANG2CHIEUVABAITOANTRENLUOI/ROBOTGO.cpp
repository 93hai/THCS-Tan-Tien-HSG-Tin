//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/robotgo/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n; // :>
    cin >> n;

    long long sum = 2e18;
    for(int i=1;1LL * i * i<=n;i++){
        if(n % i ==0){
            long long j = n / i;
            sum = min(j + i - 2, sum);
        }
    }
    cout << sum;
}