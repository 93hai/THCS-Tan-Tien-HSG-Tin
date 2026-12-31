//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/cses1629/
#include<bits/stdc++.h>
using namespace std;

pair<long long, long long> a[200005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i].first >> a[i].second;
    }

    sort(a, a + n);

    long long dem = 1;
    int j = 1;
    for(int i=0;i<n;i++){
        while(j < n && a[i].second > a[j].first){
            j++;
        }
        if(a[i].second <= a[j].first){
            dem++;
            i = j;
            j++;
        }
    }

    cout << dem;
    return 0;
}