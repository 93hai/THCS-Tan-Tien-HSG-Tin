//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/merge_two_arrays/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1e5;
long long a[N + 5], b[N + 5];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;


    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=1;i<=m;i++){
        cin >> b[i];
    }

    a[n+1] = b[m + 1] = 2e18;

    int j = 1;
    for(int i = 1;i<=n;i++){
        while(j <= m && b[j] < a[i]){
            cout << b[j++] << " ";
        }
        cout << a[i] << " ";
    }

    while(j <= m){
            cout << b[j++] << " ";
    }
    return 0;
}