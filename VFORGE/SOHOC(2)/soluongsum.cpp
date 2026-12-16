#include<bits/stdc++.h>
using namespace  std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    long long sum = 1;
    long long tong = 1;

    for(long long i=2;i*i<=n;i++){
        int dem = 0;
        long long tongp = 0;
        long long p = 1;
        while(n % i == 0){
            dem++;
            p = p * i;
            tongp += p;
            n/=i;
        }
        tong *= tongp + 1;
        sum *= dem + 1;
    }

    if(n > 1) sum = sum * 2, tong *= 1 + n;

    cout << sum << " " << tong;
}