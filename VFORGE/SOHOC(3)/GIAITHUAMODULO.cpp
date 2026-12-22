//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3177/problem/modfact/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,q;
    cin >> n >> q;

    if(q <= n){
        cout << "0";
        return 0;
    }

    long long tich = 1;
    for(int i=2;i<=n;i++){
        tich = (tich * i) % q;
    }

    cout << tich;
    return 0;
}