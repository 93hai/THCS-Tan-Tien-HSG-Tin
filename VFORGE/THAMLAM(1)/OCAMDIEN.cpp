//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/23_hsg12_nghean_p2/
#include<bits/stdc++.h>
using namespace std;

long long a[100005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n, greater<long long>());

    long long dem = 1;
    long long sum = a[0];
    for(int i=1;i<n;i++){
        if(sum < m){
            sum = sum + a[i] - 1;
            dem++;
        }else{
            break;
        }
    }
    if(dem == n && sum < m) return cout << "-1", 0;
    cout << dem;
}