//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/demxau_nf/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    long long n;
    cin >> n;

    long long dem = 0;
    for(int i=0;i<s.size();i++){
        if(s[i] == 'a' && s[i+1] == 'b'){
            dem++;
        }
    }

    long long check = 0;
    if(n > 1 && s[s.size() - 1] == 'a' && s[0] == 'b') check+=n-1;

    cout << dem * n + check;
    return 0;
}