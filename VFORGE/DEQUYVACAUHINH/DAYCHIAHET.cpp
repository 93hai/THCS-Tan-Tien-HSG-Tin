//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/count_prod_divisible/
#include<bits/stdc++.h>
using namespace std;

long long a[22];
long long ucln = 0;
long long n,x;

void back_track(long long i, long long sum,int e){
    if(n == i){
        if(sum % x == 0 && e > 0) ucln++;
        return;
    }
    
    back_track(i + 1, (sum * a[i]) % x, e + 1);
    back_track(i + 1, sum % x, e);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> x;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    back_track(0, 1, 0);
    cout << ucln;
    return 0;
}