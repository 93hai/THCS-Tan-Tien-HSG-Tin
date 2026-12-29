//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/gen_binary_strings/
#include<bits/stdc++.h>
using namespace std;

void de_quy_hehe(long long n, string s){
    if(s.size() == n){
        cout << s << "\n";
        return;
    }

    de_quy_hehe(n, s + '0');
    de_quy_hehe(n, s + '1');
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    de_quy_hehe(n, "");
}