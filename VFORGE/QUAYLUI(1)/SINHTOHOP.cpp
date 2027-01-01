//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_comb_square/
#include<bits/stdc++.h>
using namespace std;

long long n,k, a[20];
long long dem = 0;

bool check(long long n){
    long long g = sqrtl(n);
    return g * g == n;
}

void back_track(long long start, long long l){
    if(l == k){
        long long sum = 1;
        for(int i=0;i<k;i++){
            cout << a[i] << " ";
            sum *= a[i];
        }
        if(check(sum)) dem++;
        cout << "\n";
        return;
    }

    for(int i=start;i<=n;i++){
        a[l] = i;

        back_track(i + 1, l + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n >> k;

    back_track(1, 0);
    cout << dem;
    return 0;
}