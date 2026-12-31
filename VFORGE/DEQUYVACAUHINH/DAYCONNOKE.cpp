//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/max_nonadj_subset/
#include<bits/stdc++.h>
using namespace std;


long long sum = -2e18;
vector<long long> a(15);

void back_track(int i,long long n, long long dem, string s){
    if(n + 1 == i){
        sum = max(sum, dem);
        return;
    }

    if(s[i-1] == '1'){
        back_track(i + 1, n, dem, s + '0');
    }else{
        back_track(i + 1, n, dem + a[i], s + '1');
        back_track(i + 1, n, dem, s + '0');
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    back_track(1,n,0,"0");

    cout << sum;
}