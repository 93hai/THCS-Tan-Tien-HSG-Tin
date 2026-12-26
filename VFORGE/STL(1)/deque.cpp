//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/stl_deque/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    deque<long long> a;

    for(int i=0;i<n;i++){
        int point;
        cin >> point;

        if(point == 0){
            int t,x;
            cin >> t >> x;

            if(t == 0) a.push_front(x);
            else a.push_back(x);
        }else if(point == 1){
            int t;
            cin >> t;
            cout << a.at(t) << "\n";
        }else{
            int t;
            cin >> t;
            if(t == 0) a.pop_front();
            else a.pop_back();
        }
    }
    return 0;
}