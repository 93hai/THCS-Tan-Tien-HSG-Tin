//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/count_pairs_sum_k/
#include<bits/stdc++.h>
using namespace std;

long long a[1000005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,k;
    cin >> n >> k;

    map<long long, long long> he;

    for(int i=0;i<n;i++){
        cin >> a[i];

        he[a[i]]++;
    }

    long long dem = 0;
    for(auto i:he){
        if(k - i.first > 0 && i.first == k - i.first){
            dem += (i.second - 1) * i.second;
        }
        if(k - i.first > 0 && i.first != k - i.first){
            dem += i.second * he[k - i.first];
        }
    }
    cout << dem / 2;
    return 0;
}