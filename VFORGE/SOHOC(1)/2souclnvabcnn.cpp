#include<bits/stdc++.h>
using namespace std;

vector<long long> a;

void build(long long g){
    for(long long i=1;i*i<=g;i++){
        if(g % i == 0){
            a.push_back(i);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;

    long long g = m / n;

    build(g);

    long long sum = 2e18;
    long long one = 0;
    long long two = 0;
    //4 60 15
    for(int i=0;i<a.size();i++){
        long long so_thu_nhat = a[i] * n;
        long long so_thu_hai = (m / so_thu_nhat) * n;

        if(sum > (so_thu_hai + so_thu_nhat) && __gcd(so_thu_hai, so_thu_nhat) == n){
            sum = so_thu_hai + so_thu_nhat;
            one = so_thu_nhat;
            two = so_thu_hai;
        }
    }

    cout << min(one, two) << " " << max(one, two);
    return 0;
}