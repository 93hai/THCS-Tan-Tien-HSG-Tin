//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_combinations/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,k;
    cin >> n;

    long long a[10];

    for(int i=0;i<n;i++){
        a[i] = i + 1;
    }

    do{
        for(int i=0;i<=k;i++){
            cout << a[i] << " ";
        }
        cout << "\n";
    }while(next_permutation(a, a + n));
}