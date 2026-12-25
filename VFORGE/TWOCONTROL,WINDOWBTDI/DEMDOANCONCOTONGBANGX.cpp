//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/subarray_sums_i/
#include<bits/stdc++.h>
using namespace std;

long long a[1000006];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,t;
    cin >> n >> t;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    int j = 0;
    int i=0;
    long long dem = 0;
    long long sum = a[0];
    while(j < n && i < n){
        if(sum == t){
            dem++;
        }
        if(sum > t){
            sum -= a[i];
            i++;
        }else if(sum <= t){
            j++;
            sum += a[j];
        }
        //cout << dem << " ";
    }
    cout << dem;
    return 0;
}