//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/count_subset_sum/
#include<bits/stdc++.h>
using namespace std;

long long a[25];
long long dem = 0;
long long x,n;

void back_track(int i,long long sum){
    if(n + 1 == i){
        if(sum == x) dem++;
        return;
    }

    if(sum > x) return;

    back_track(i + 1, sum + a[i]);
    back_track(i + 1, sum);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n >> x;

    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
    }

    back_track(1, 0);

    cout << dem;
    return 0;
}