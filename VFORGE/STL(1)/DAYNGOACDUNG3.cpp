//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/bracket_matching/
#include<bits/stdc++.h>
using namespace std;

long long b[200005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string s;
    cin >> s;

    s = ' ' + s;
    stack<int> a;

    for(long long i=1;i<s.size();i++){
        if(s[i] == '[' || s[i] == '('){
            a.push(i);
        }else{
            if(!a.empty()){
                long long j = a.top();

                if((s[j] == '(' && s[i] == ')') || (s[j] == '[' && s[i] == ']')){
                    b[i] = j;
                    b[j] = i;
                    a.pop();
                }else{
                    cout << "-1";
                    return 0;
                }
            }else{
                return cout << "-1", 0;
            }
        }
    }

    if(!a.empty()) return cout << "-1",0;

    for(int i=1;i<s.size();i++){
        cout << b[i] << " ";
    }
}