//link bài:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/count_char_range/
#include<bits/stdc++.h>
using namespace std;

long long dp[100005][26];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int q;
    cin >> q;

    for(int i=0;i<s.size();i++){
        int j=0;
        while(j<26){
            if(i == 0){
                dp[i][j] = 0;
                j++;
            }else{
                dp[i][j] = dp[i-1][j];
                j++;
            }
        }
        dp[i][s[i] - 'a']++;
    }

    for(int i=0;i<q;i++){
        char b;
        long long l,r;
        cin >> b >> l >> r;
        if(l == 1){
            cout << dp[r-1][b-'a'] - dp[l][b-'a'] << "\n";
            continue;
        }
        cout << dp[r-1][b-'a'] - dp[l-2][b-'a'] << "\n";
    }
}