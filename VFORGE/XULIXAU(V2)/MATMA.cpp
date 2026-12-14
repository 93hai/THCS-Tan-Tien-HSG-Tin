#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    set<int> he;

    for(int i=0;i<s.size();i++){
        if(s[i] >= '0' && s[i] <= '9'){
            long long sum = 0;
            while(s[i] >= '0' && s[i] <= '9'){
                sum = sum * 10 + s[i] - '0';
                he.insert(sum);
                i++;
            }
        }
    }
    cout << he.size();
    return 0;
}