//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/set_operations/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long q;
    cin >> q;

    set<long long> a;

    for(int i=0;i<q;i++){
        int t,x;
        cin >> t >> x;

        if(t == 0){
            a.insert(x);
            cout << a.size() << "\n";
        }else if(t == 1){
            cout << a.count(x) << "\n";
        }else{
            a.erase(x);
        }
    }
    return 0;
}