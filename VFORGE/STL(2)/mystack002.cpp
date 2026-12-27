//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/mystack002/
#include<bits/stdc++.h>
using namespace std;

stack<int> a;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int n;
    cin >> n;

    long long sum = 0;
    for(int i=0;i<n;i++){
        string s;
        cin >> s;

        if(s == "init"){
            while(!a.empty()){
                a.pop();
            }
            sum = 0;
        }else if(s == "push"){
            long long x;
            cin >> x;
            a.push(x);
            sum += x;
        }else if(s == "pop" && !a.empty()){
            sum -= a.top();
            a.pop();
        }else if(s == "top" || s == "peek"){
            if(a.empty()) cout << "-1\n";
            else cout << a.top() << "\n";
        }else if(s == "sum"){
            cout << sum << "\n";
        }
    }
}