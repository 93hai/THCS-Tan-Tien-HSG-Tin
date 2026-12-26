//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/bracket_check/
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string s;
    cin >> s;

    long long dem = 0;

    for(int i=0;i<s.size();i++){
        if(s[i] == '(') dem++;
        else if(s[i] == ')') dem--;
        if(dem < 0){
            return cout << "No", 0;
        }
    }

    if(dem == 0) cout << "Yes";
    else cout << "No";
}