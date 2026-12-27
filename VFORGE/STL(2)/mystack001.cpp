//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/mystack001/
#include<bits/stdc++.h>
using namespace std;

stack<int> a;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int n;
    cin >> n;

    for(int i=0;i<n;i++){
        string s;
        cin >> s;

        if(s == "init"){
            while(!a.empty()){
                a.pop();
            }
        }else if(s == "push"){
            long long x;
            cin >> x;
            a.push(x);
        }else if(s == "pop" && !a.empty()){
            a.pop();
        }else if(s == "top" || s == "peek"){
            if(a.empty()) cout << "-1\n";
            else cout << a.top() << "\n";
        }else if(s == "size"){
            cout << a.size() << "\n";
        }else if(s == "empty"){
            if(a.empty()) cout << "1\n";
            else cout << "0\n";
        }
    }
}