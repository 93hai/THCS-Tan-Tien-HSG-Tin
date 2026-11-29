//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/kth_not_divisible/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin >> n >> k;

    long long l = 1,r = 1e10;

    while(l <= r){
        long long mid = (l + r) / 2;
        if(mid - floor(mid / n) == k){
            cout << mid;
            return 0;
        }else if(mid - floor(mid / n) > k){
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    return 0;
}