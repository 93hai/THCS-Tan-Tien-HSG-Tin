#include<bits/stdc++.h>
using namespace  std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    long long cnt = 0;
    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        int e = x;
        long long tong = 1;

        for(int j=2;j*j<=x;j++){
            long long tongp = 0;
            long long p = 1;
            while(x % j == 0){
                p = p * j;
                tongp += p;
                x/=j;
            }
            tong *= tongp + 1;
        }
        if(x > 1) tong *= x + 1;
        if(2 * e <= tong){
            cnt++;
        }
    }
    cout << "\n" << cnt;
    return 0;
}
