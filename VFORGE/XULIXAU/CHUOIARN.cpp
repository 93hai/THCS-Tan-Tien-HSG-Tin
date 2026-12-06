//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/22hsg9hnoi2/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s,x;
    cin >> s >> x;

    long long dem = 0;
    long long check = 0;
    int j=0;
    for(int i=0;i<s.size();i++){
        if(s[i] == x[j]){
            j++;
            check++;
        }else if (s[i] != x[j]){
            j = 0;
            check = 0;
            if(s[i] == x[j]){
                check++;
                j++;
            }
        }
        
        if(check == x.size()){
            dem++;
            check = 0;
            j = 0;
        }
    }
    cout << dem;
    return 0;
}