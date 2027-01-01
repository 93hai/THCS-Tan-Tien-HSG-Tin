//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/gen_kdigit_distinct/
#include<bits/stdc++.h>
using namespace std;

long long k,n;
long long a[10];
vector<bool> used(10, false);

void back_track(long long start, long long l){
    if(l == k){
        for(int i=0;i<k;i++) cout << a[i];
        cout << "\n";
        return;
    }

    for(int i=start;i<=n;i++){
        //if(!used[i]){
            a[l] = i;
            //used[i] = true;
            back_track(i + 1, l + 1);
            //used[i] = false;
        //}
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> k >> n;

    back_track(1,0);
}