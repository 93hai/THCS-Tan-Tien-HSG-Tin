#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    for(int i=0;i<s.size();i++){
        int dem = 1;
        bool flag = false;
        int j = i+1;
        while(!flag){
            if(s[i] == s[j]){
                j++;
                dem++;
            }else{
                if(dem == 1) cout << s[i];
                else cout << dem << s[i];
                flag = true;
                i = j-1;
            }
        }
    }
    return 0;
}