//link bài:https://phuochungoj.duckdns.org/p/BS0000245?lang=vi
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long w,h,n;
    cin >> w >> h >> n;

    long long kq = 1;
    long long l = 1, r = 2e18; // cho chắc
    while(l <= r){
        long long mid = (l + r) / 2;
        if((mid / w) >= ceil((double) n / (mid / h) )){
            r = mid - 1;
            kq = mid;
        }else{
            l = mid + 1;
        }
    }

    cout << kq;
    return 0;
}