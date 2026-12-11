//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3174/problem/16ts10dna1/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;

    string he = "";

    int dem = 0;
    for(int i=0;i<s.size();i++){
        if(s[i] >= '0' && s[i] <= '9'){
            he.push_back(s[i]); // :|
            dem++;
        } 
    }

    sort(he.begin(), he.end(), greater<char>());

    for(int i=0;i<s.size();i++){
        if(s[i] >= '0' && s[i] <= '9'){
            dem--; 
            cout << he[dem];
        }else{
            cout << s[i];
        }
    }
}