//link bai:https://phuochungoj.duckdns.org/p/PH003
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string s;
    cin >> s;

    long long hello = 1;
    for(int i=1;i<s.size();i++){
        long long dem = 1;
        while(s[i] == s[i-1]){
            dem++;
            i++;
        }
        hello = max(hello, dem);
    }
    cout << hello;
    return 0;
}