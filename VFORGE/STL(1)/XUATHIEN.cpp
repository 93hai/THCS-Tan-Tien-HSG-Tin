//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/count_common_elements/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    map<int,int> he;

    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        he[x]++;
    }

    set<int> b;

    for(int i=0;i<m;i++){
        long long x;
        cin >> x;
        b.insert(x);
    }

    long long dem = 0;
    for(int i : b){
        if(he[i] > 0) dem+= he[i];
    }
    cout << dem;
    return 0;
}