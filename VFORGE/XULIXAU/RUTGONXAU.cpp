//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/substr/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;

    for(int i=1;i<=s.size();i++){
        int check = 0;
        for(int j=0;j<s.size() - i;j++){
            if(s[i + j] != s[j]){
                check = 1;
                break;
            }
        }
        if(check != 1){
            cout << s.size() / i;
            for(int j=0;j<i;j++) cout << s[j];
            return 0;
        }
    }
    return 0;
}