//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/25_hsg12_hungyen_p1/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    //freopen("KTOTAL.INP", "r", stdin);
    //freopen("KTOTAL.OUT", "w", stdout);

    long long n,m,k;
    cin >> n >> m >> k;

    long long so_dau;

    if(k == 0){
        so_dau = m;
    }else{
        so_dau = k;
    }

    unsigned long long cac_so = ((n - so_dau) / m) + 1;
    unsigned long long so_cuoi = so_dau + (cac_so - 1) * m;

    unsigned long long tong;

    if(cac_so % 2 == 0){
        tong = (so_dau + so_cuoi) * (cac_so / 2);
    }else{
        tong = ((so_dau + so_cuoi) * cac_so) / 2;
    }
    cout <<  tong;
    return 0;
}