//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/coffee_staff/
#include<bits/stdc++.h>
using namespace std;

long long a[1000005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,k;
    cin >> n >> k;

    if(n == 0){
        return 0;
    }else if(n == 1){
        return 1;
    }

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n);

    int i=0;int j = 1;

    long long dem = 1;
    while(i < n && j < n){
        if(a[j] - a[i] < k){
            dem++;
            j++;
        }else{
            i++;
            j++;
        }
    }
    cout << dem;
    return 0;
}