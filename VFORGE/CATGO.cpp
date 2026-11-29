//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/wood_cutting/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,m;
    cin >> n >> m;

    vector<long long> a(n);

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long l = 0,r = a[n-1];

    long long g = 0;
    while(l <= r){
        long long mid = (l + r) / 2;
        long long sum = 0;
        for(int i=n-1;i>=0;i--){
            if(a[i] > mid){
                sum += a[i] - mid;
            }else{
                break;
            }
        }
        if(sum < m){
            r = mid - 1;
        }else if(sum >= m){
            l = mid + 1;  
            g = mid;        
        }
    }

    cout << g;
    return 0;
}