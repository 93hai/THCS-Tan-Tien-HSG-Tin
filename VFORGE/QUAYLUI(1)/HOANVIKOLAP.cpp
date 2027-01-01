//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_perm_multiset/
#include<bits/stdc++.h>
using namespace std;

long long a[10];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    do{
        for(int i=0;i<n;i++) cout << a[i] << " ";
        cout << "\n";
    }while(next_permutation(a, a + n));
    return 0;
}