//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_combinations/
#include<bits/stdc++.h>
using namespace std;

long long n,k;
long long a[11];

void back_track(long long start, long long l){
    if(l == k){
        for(int i=0;i<k;i++) cout << a[i] << " ";
        cout << "\n";
        return;
    }

    for(int i=start;i<=n;i++){
        a[l] = i;

        back_track(i + 1, l + 1);

    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n >> k;

    back_track(1, 0);
}