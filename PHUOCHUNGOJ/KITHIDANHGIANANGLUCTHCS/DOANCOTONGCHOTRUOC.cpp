
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    cin >> n >> k;

    vector<long long> a(n+5);

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    long long sum =0;
    long long dem = 0;

    map<long long, long long> he;
    he[0] = 1;

    for(int i=1;i<=n;i++){
        sum += a[i];
      
        dem += he[sum - k];
        he[sum]++;
        
    }

    cout << dem;

    return 0;
}
