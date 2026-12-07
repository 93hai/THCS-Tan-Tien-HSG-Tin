//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/21_hsg12_nghean_p2/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin >> n >> k;

    string s;
    cin >> s;

    long long do_dai_xau = n - k;
/*
    for(int i=0;i<do_dai_xau;i++){
        cout << s[i];
    }

    cout << "\n";
*/
    for(int i=0;i<k;i++){
        int x = i;
        int y = i + do_dai_xau - 1;
        bool flag = true;
        while(x<=y){
            if(s[x] == s[y]){
                x++;
                y--;
            }else{
                flag = false;
                break;
            }
        }
        if(flag){
            for(int j=i;j<=i+do_dai_xau-1;j++){
                cout << s[j];
            }
            return 0;
        }
    }
    cout << "No";
    return 0;
}