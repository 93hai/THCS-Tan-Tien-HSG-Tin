//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/stl_priority_queue/
#include<bits/stdc++.h>
using namespace std;

priority_queue<int> a[1005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,q;
    cin >> n >> q;

    for(int i=0;i<q;i++){
        int check, t;
        cin >> check >> t;

        if(check == 0){
            int x;
            cin >> x;
            a[t].push(x);
        }else if(check == 1){
            cout << a[t].top() << "\n";
        }else{
            a[t].pop();
        }
    }
}