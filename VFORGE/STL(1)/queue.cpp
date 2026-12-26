//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/stl_queue/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,q;
    cin >> n >> q;

    queue<string> a[n + 5];

    for(int i=0;i<q;i++){
        int point;
        cin >> point;

        if(point == 0){
            int t;
            string s;
            cin >> t >> s;

            a[t].push(s);
        }else if(point == 1){
            int t;
            cin >> t;
            cout << a[t].front() << "\n";
        }else{
            int t;
            cin >> t;
            a[t].pop();
        }
    }
}