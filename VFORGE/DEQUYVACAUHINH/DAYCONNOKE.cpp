//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/max_nonadj_subset/
#include<bits/stdc++.h>
using namespace std;


long long sum = -2e18;
vector<long long> a(15);

void back_track(int i,long long n, long long dem){
    if(i >= n){
        if(i == n) dem += a[i];
        sum = max(dem, dem);
        return;
    }

    
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    back_track(0,n,0);

    cout << sum;
}