//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/21_hsg12b_nghean_p4/
#include<bits/stdc++.h>
using namespace std;

long long a[1000005], b[1000006];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    for(int i=0;i<n;i++){
        cin >> b[i];
    }

    long long sum = a[0], dem = 0;
    for(int i=1;i<n;i++){
        if(b[i] == b[i-1] && sum + a[i] <= m){
            sum += a[i];
        }else{
            dem++;
            sum = a[i];
        }
    }

    if(sum != 0) dem++;
    cout << dem;
    return 0;
}