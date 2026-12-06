//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3173/problem/xaudx/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    map<int,int> he;

    for(int i=0;i<s.size();i++){
        he[s[i]]++;
    }

    int dem = 0;
    
    for(auto i: he){
        if(i.second % 2 == 1){
            dem++;
        }
    }

    if(dem >= 1){
        cout << dem - 1; 
    }
    return 0;
}