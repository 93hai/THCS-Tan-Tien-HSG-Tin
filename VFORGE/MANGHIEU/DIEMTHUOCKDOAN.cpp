//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/22_hsg12_hanoi_dc/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("DC.INP", "r", stdin);
    freopen("DC.OUT", "w", stdout);

    long long n,k;
    cin >> n >> k;

    map<long long, long long> he;

    for(int i=0;i<n;i++){
        long long x,y;
        cin >> x >> y;

        he[x]++;
        he[y+1]--;
    }

    long long dem = 0,cnt = 0, j = 0;
    for(auto i:he){
        if(cnt == k){
            dem+=i.first - j;
        }
        cnt += i.second;
        j = i.first;
    }

    cout << dem;
    return 0;
}