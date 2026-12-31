//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/brick_stacking/
#include<bits/stdc++.h>
using namespace std;

long long a[1005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n, greater<long long>());

    long long so_gach_xep = a[0];
    long long dem = 1;
    int i=1;
    while(i < n && so_gach_xep >= 0){
        so_gach_xep = min(so_gach_xep - 1, a[i]);
        if(so_gach_xep >= 0) dem++;
        i++;
    }

    cout << dem;
    return 0;
}