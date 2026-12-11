//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/nested_range_add/
#include<bits/stdc++.h>
using namespace std;

struct DIEM{
    long long dau;
    long long cuoi;
};

DIEM thao_tac[100005];
long long truy_van[100005];
long long a[100005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q,m;
    cin >> n >> q >> m;

    for(int i=1;i<=q;i++){
        long long l,r;
        cin >> l >> r;

        thao_tac[i].dau = l;
        thao_tac[i].cuoi = r;  
    }

    for(int i=1;i<=m;i++){
        long long l,r;
        cin >> l >> r;

        truy_van[l]++;
        truy_van[r+1]--;
    }

    for(int i=1;i<=q;i++){
        truy_van[i] = truy_van[i-1] + truy_van[i];
    }

    for(int i=1;i<=q;i++){
        a[thao_tac[i].dau]+=truy_van[i];
        a[thao_tac[i].cuoi + 1]-=truy_van[i];
    }

    for(int i=1;i<=n;i++){
        a[i] = a[i - 1] + a[i];
    }

    for(int i=1;i<=n;i++){
        cout << a[i] << " ";
    }
    return 0;
}