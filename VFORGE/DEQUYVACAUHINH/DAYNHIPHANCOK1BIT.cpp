//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/gen_bits_k_ones/
#include<bits/stdc++.h>
using namespace std;


void back_track(long long n, long long k, string s, int dem){
    if(n == 0){
        if(dem==k) cout << s <<"\n";
        return;
    }

    if(dem > k) return;

    n--;
    back_track(n, k,s + '0', dem);

    dem++;
    back_track(n, k,s + '1', dem);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,k;
    cin >> n >> k;

    back_track(n,k, "", 0);
    return 0;
}