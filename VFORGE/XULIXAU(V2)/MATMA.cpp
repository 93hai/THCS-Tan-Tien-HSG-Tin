#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    long long dem = 0;
    for(int i=0;i<s.size();i++){
        while(i < s.size()){
            if(s[i] >= '0' && s[i] <= '9'){
                i++;
            }else{
                dem++;
                i++;
                break;
            }
        }
    }
    cout << dem;
    return 0;
}