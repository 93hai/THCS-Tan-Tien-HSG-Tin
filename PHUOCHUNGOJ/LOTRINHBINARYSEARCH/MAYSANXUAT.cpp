//link bai:https://phuochungoj.duckdns.org/p/BS0000020?lang=vi
#include<bits/stdc++.h>
using namespace std;

long long a[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,t;
    cin >> n >> t;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    long long l = 1, r = 2e18;
    long long kq = 0;
    while(l<=r){
        long long mid = (l + r) / 2;
        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += mid / a[i];
        }

        if(sum >= t){
            kq = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    cout << kq;
    return 0;
}