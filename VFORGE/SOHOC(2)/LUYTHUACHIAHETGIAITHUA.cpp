//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/factorial_power/
#include<bits/stdc++.h>
using namespace std;

struct DIEM{
    long long so;
    long long thua_so;
};

vector<DIEM> thua_so;
vector<DIEM> du_so;

void build(long long n){
    for(int i=2;i<=n;i++){
        long long dem = 0;
        while(n % i == 0){
            dem++;
            n/=i;
        }
        if(dem > 0){
            thua_so.push_back({i, dem});
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n, m;
    cin >> n >> m;

    build(m);

    for(int i=0;i<thua_so.size();i++){
        long long j = thua_so[i].so;
        long long dem = 0;
        while(j<=n){
            dem += n / j;
            j *= thua_so[i].so;
        }
        du_so.push_back({thua_so[i].so, dem});
    }

    long long tong = 2e12;

    for(int i=0;i<thua_so.size();i++){
        long long cac_so = du_so[i].thua_so / thua_so[i].thua_so;

        tong = min(cac_so, tong);
    }

    if(tong == 0){
        cout << "-1";
    }else{
        cout << tong;
    }
    return 0;
}