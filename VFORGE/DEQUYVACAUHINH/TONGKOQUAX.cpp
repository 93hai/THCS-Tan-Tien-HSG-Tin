//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/max_subset_sum_le/
#include<bits/stdc++.h>
using namespace std;

long long a[22];
long long ucln = -2e18;
long long n,x;

void back_track(long long i, long long sum){
    if(n == i){
        if(sum <= x) ucln = max(sum, ucln);
        return;
    }

    back_track(i + 1, sum + a[i]);
    back_track(i + 1, sum);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> x;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    back_track(0, 0);
    cout << ucln;
    return 0;
}