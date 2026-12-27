//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/expression_eval/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string s;
    cin >> s;

    stack<char> a;

    for(int i=0;i<s.size();i++){
        if(s[i] == 'x'){
            auto g = a.top();
            char tong = (s[i + 2] - '0') * (g - '0') + '0';
            a.push(tong);
        }else{
            a.push(s[i]);
        }
    }

    long long tong = 0;
    while(!a.empty()){
        char b = a.top();
        a.pop();

        if()
    }
}