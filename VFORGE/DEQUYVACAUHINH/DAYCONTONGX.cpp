//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/count_subset_sum/
#include<bits/stdc++.h>
using namespace std;

long long a[25];
long long dem = 0;

void back_track(long long n,long long sum, long long x){
    if(n == 0){
        if(sum == x){
            dem++;
        }
        return;
    }

    while(n--){
        back_track(n, sum += a[n], x);
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,x;
    cin >> n >> x;

    for(int i=0;i<n;i++)
    {
        cin >> a[i];
    }

    n--;
    back_track(n, 0, x);

    cout << dem;
    return 0;
}