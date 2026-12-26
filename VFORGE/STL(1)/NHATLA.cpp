//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/distinct_leaves/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long q;
    cin >> q;

    set<pair<string,string>> a;

    for(int i=0;i<q;i++){
        string x,y;
        cin >> x >> y;
        a.insert({x,y});
    }

    cout << a.size();
    return 0;
}