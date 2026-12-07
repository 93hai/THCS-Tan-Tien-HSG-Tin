//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/cses1755/
#include<bits/stdc++.h>
using namespace std;

int dp[256];

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    string s;
    cin >> s;

    int n = s.size();

    for(int i=0;i<n;i++){
        dp[s[i]]++;
    }

    int le = 0;
    char gia_tri = 0;
    for(int i='A';i<='Z';i++){
        if(dp[i] == 0) continue;
        if(dp[i] % 2 == 1) le++, gia_tri = i;
    }

    if(n % 2 == 0 && le == 0){
        for(int i='A';i<='Z';i++){
            for(int j=1;j<=dp[i]/2;j++){
                cout << (char) i;
            }
        }

        for(int i='Z';i>='A';i--){
            for(int j=1;j<=dp[i]/2;j++){
                cout << (char) i;
            }
        }
        return 0;
    }else if(n % 2 == 1 && le == 1){
        for(int i='A';i<='Z';i++){
            if(gia_tri != i){
                for(int j=1;j<=dp[i]/2;j++){
                    cout << (char) i;
                }
            }
        }

        for(int i=0;i<dp[gia_tri];i++){
            cout << gia_tri;
        }

        for(int i='Z';i>='A';i--){
            if(gia_tri != i){
                for(int j=1;j<=dp[i]/2;j++){
                    cout << (char) i;
                }
            }
        }
        return 0;
    }else{
        cout << "NO SOLUTION";
    }
}