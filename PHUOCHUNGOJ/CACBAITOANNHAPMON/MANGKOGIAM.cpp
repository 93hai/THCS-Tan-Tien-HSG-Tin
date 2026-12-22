//link bai:https://phuochungoj.duckdns.org/p/PH004
#include<bits/stdc++.h>
using namespace std;

long long a[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    long long dem = 0;
    long long sum = a[0];
    for(int i=1;i<n;i++){
        if(sum > a[i]){
            dem += sum - a[i];
        }else{
            sum = a[i];
        }
    }
    cout << dem;
    return 0;
}