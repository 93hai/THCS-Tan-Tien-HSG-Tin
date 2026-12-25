//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/count_not_divisible/
#include<bits/stdc++.h>
using namespace std;

long long dp[220];

void build(){
    dp[0] = 0;
    for(int i=1;i<=210;i++){
        int j=2;
        while(j<=10 && i % j != 0){
            j++;
        }
        j--;

        if(j == 10){
            dp[i] = dp[i-1] + 1;
        }else{
            dp[i] = dp[i-1];
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    build();

    for(int i=0;i<t;i++){
        long long n;
        cin >> n;

        long long thuong = n / 210;
        long long du = n % 210;

        long long tong = thuong * dp[210] + dp[du];

        cout << tong << "\n";
    }
    return 0;
}