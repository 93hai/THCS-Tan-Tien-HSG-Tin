//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/count_sub_sum_le_t/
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
        if(sum <= t){
            dem+= j - i + 1;
            j++;
            sum += a[j];
        }else{
            sum -= a[i];
            i++;
        }
        //cout << dem << " ";
    }
    cout << dem;
    return 0;
}