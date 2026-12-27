//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/concert_tickets/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    multiset<long long> a;

    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        a.insert(x);
    }

    for(int i=0;i<m;i++){
        long long x;
        cin >> x;

        auto it = a.upper_bound(x);
        
        if(it != a.begin()){
            it--;
            cout << *it << "\n";
            a.erase(*it);
        }else{
            cout << "-1" << "\n";
        }
    }
    return 0;
}