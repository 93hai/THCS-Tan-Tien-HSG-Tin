//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/almost_palindrome/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while(cin >> s){

        int j = s.size() - 1;
        int i = 0;

        int dem = 0;
        while(i<=j){
            if(s[i] == s[j]){
                i++;
                j--;
            }else{
                dem++;
                i++;
                j--;
            }
        }

        if(dem > 2) cout << "NO" << "\n";
        else cout << "YES" <<  "\n";
    }   
    return 0;
}