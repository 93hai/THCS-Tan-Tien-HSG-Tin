//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_combinations/
#include<bits/stdc++.h>
using namespace std;

long long n,k;

void back_track(long long l, string s){
    if(l == n){
        cout << s << "\n";
        return;
    }

    back_track(l + 1, s );
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n;

    long long a[10];

    for(int i=1;i<=n;i++){
        a[i] = i + 1;
    }

    back_track(1, "");
}