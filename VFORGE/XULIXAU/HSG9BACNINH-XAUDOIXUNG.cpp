//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/26_hsg9_bacninh_doixung/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("DOIXUNG.INP", "r", stdin);
    freopen("DOIXUNG.OUT", "w", stdout);

    string s;
    cin >> s;

    long long dai = 0;

    for(int i=0;i<s.size();i++){
        long long check = 0,kiemtra = 0;
        int u = i,v = i+1,x=i,y=i;
        while(x >= 0 && y < s.size() && s[x] == s[y]){
            x--;
            y++;
            check++;
        }
        check = (check - 1) * 2 + 1;

        while(x >= 0 && y < s.size() && s[u] == s[v]){
            u--;
            v++;
            kiemtra+=2;
        }
        dai = max(check ,max(kiemtra, dai));
    }
    cout << dai;
    return 0;
}