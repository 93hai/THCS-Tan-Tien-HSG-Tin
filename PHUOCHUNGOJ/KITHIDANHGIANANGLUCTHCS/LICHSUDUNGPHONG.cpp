//link bai: https://phuochungoj.duckdns.org/p/2558?tid=6afaf3722f32d2b82ab3f5db&lang=vi
#include<bits/stdc++.h>
using namespace std;

struct DIEM{
    long long s;
    long long t;
};

bool cmp(DIEM a, DIEM b){
    return a.t <= b.s;
}

DIEM a[200005];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i].s >> a[i].t;
    }

    sort(a, a + n, cmp);

    long long dem = 0;
    for(int i=1;i<n;i++){
        if(a[i-1].t <= a[i].s) dem++;
    }
    cout << dem;
}