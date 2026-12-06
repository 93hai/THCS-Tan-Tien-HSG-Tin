//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/basic_palindrome/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin >> ws, s);

    int j = s.size() - 1;
    int i = 0;

    while(i<=j){
        if(s[i] == s[j]){
            i++;
            j--;
        }else{
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}