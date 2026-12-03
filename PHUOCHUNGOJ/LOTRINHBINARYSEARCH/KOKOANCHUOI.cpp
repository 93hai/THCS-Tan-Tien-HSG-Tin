#include<bits/stdc++.h>
using namespace std;

long long a[10005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,h;
    cin >> n >> h;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    long long kq = 0;
    long long l = 1, r = 2e18;
    while(l <= r){
        long long mid = (l + r) / 2;
        long long sum = 0;

        for(int i=0;i<n;i++){
            sum += ceil((double)a[i] / mid);
        }

        if(sum <= h){
            kq = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    cout << kq;
    return 0;
}