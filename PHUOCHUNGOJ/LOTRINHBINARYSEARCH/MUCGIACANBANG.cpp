//link bai:https://phuochungoj.duckdns.org/p/BS0000263?lang=vi
#include<bits/stdc++.h>
using namespace std;

const long long N = 200000;
long long a[N + 5];
long long b[N + 5];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    for(int i=0;i<m;i++){
        cin >> b[i];
    }

    long long l = 1,r = 2e10;

    long long kq = 0;

    while(l <= r){
        long long mid = (l + r) / 2;
        long long suma = 0;
        long long sumb = 0;

        for(int i=0;i<n;i++){
            if(a[i] <= mid){
                suma++;
            }
        }
        for(int i=0;i<m;i++){
            if(b[i] >= mid){
                sumb++;
            }
        }

        if(suma >= sumb){
            kq = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    cout << kq;
    return 0;
}