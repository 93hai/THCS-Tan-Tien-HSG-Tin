//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/cses1090/
#include<bits/stdc++.h>
using namespace std;

long long a[200005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,x;
    cin >> n >> x;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n);

    long long i = 0;
    long long j = n - 1;

    long long dem = 0;
    while(i < j){
        if(a[i] + a[j] <= x){
            dem++;
            i++;
            j--;
        }else{
            dem++;
            j--;
        }
    }

    if(i == 0) dem++;
    cout << dem;
    return 0;
}