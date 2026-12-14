#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string s,t;
    cin >> s >> t;

    map<char, vector<long long>> he;

    for(int i=0;i<t.size();i++){
        he[t[i]].push_back(i);
    }

    long long dem = 1;

    int j = -1;
    for(int i=0;i<s.size();i++){
        auto t = upper_bound(he[s[i]].begin(), he[s[i]].end(), j);
        if(he[s[i]].empty()){
            cout << "-1";
            return 0;
        }else if(t == he[s[i]].end()){
            dem++;
            j = he[s[i]][0];
        }else{
            j = *t;
        }
    }

    cout << dem;
    return 0;
}