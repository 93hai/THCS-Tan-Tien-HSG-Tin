//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3174/problem/bigdiv/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    while(t>0){
        string s;
        cin >> s;
        long long n;
        cin >> n;

        long long sum = 0;
        for(int i=0;i<s.size();i++){
            sum = sum * 10 + s[i] - '0';
            sum %= n;
        }

        if(sum == 0){
            cout << "YES" << "\n";
        }else{
            cout << "NO" << "\n";
        }
        t--;
    }
}