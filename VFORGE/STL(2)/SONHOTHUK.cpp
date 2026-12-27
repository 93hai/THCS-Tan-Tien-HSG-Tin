//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/kth_smallest_multiset/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    map<long long, long long> he;

    for(int i=0;i<n;i++){
        long long x,y;
        cin >> x >> y;

        he[x] += y;
    }

    long long k;
    cin >> k;

    for(auto i:he){
        //cout << i.first << " " << i.second << "\n";
        if(k > 0){
            k -= i.second;
        }
        if(k <= 0){
            cout << i.first;
            return 0;
        }
    }

    cout << he.size(); 
    return 0;
}