//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3170/problem/eating_speed/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,h;
    cin >> n >> h;

    vector<long long> a(n);

    long long sum = 0;
    for(int i=0;i<n;i++){
        cin >> a[i];
        sum += a[i];
    }

    sort(a.begin(), a.end());

    long long l = 1, r = 2e18;

    long long g = 0;
    while(l <= r){
        long long mid = (l + r) / 2;
        long long time = 0;

        for(int i=n-1;i>=0;i--){
            time += ceil((double)a[i] / mid);
        }

        if(time > h){
            l = mid + 1;
        }else{
            g = mid;
            r = mid - 1;
        }
    }
    std::cout << g;
    return 0;
}