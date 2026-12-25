//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/count_not_divisible/
#include<bits/stdc++.h>
using namespace std;

long long check(long long n){
    long long chia_cho_2 = n / 2;
    long long chia_cho_3 = n / 3;
    long long chia_cho_4 = n / 4;
    long long chia_cho_5 = n / 5;
    long long chia_cho_6 = n / 6;
    long long chia_cho_7 = n / 7;
    long long chia_cho_8 = n / 8;
    long long chia_cho_9 = n / 9;
    long long chia_cho_10 = n / 10;

    long long cac_so_thua = 
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    for(int i=0;i<t;i++){
        long long n;
        cin >> n;

        cout << check(n) << "\n";
    }
}