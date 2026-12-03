//link bai:https://phuochungoj.duckdns.org/p/BS0000023?lang=vi
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,x,y;
    cin >> n >> x >> y;

    vector<long long> a(n); vector<long long> b(n);
    
    long long lon_nhat = 0;
    long long vi_tri = 0;
    for(int i=0;i<n;i++){
        cin >> a[i];
        if(a[i] > lon_nhat){
            vi_tri = i;
            lon_nhat = a[i];
        }
    }

    long long l = 1,r = 1e10;
    while(l<=r){
        long long mid = (l + r) / 2;
        long long am = 0;
        long long tancong = 0;
        while(am < n){
            tancong++;
            long long check = vi_tri;
            lon_nhat = 0;
            b = a;
            for(int i=0;i<n;i++){
                if(i != check){
                    b[i] -= y;
                }else{
                    b[i] -= x;
                }

                if(b[i] <= 0) am++;

                if(b[i] > lon_nhat){
                    vi_tri = i;
                    lon_nhat = b[i];
                }
            }
        }

        if(tancong) // :>>>
    }
}