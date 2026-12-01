#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long k;
    cin >> k;

    string s;
    cin >> s;
    s = '#' + s;

    long long dem = 0;
    long long vi_tri = 0;
    int l = 1;

    map<char,int> he;

    for(int i=1;i<s.size();i++){
        he[s[i]]++;

        while(he.size() > k){
            he[s[l]]--;

            if(he[s[l]] == 0)
                he.erase(s[l]);

            l++;
        }

        if(dem < (i - l + 1)){
            dem = i - l + 1;
            vi_tri = l;
        }
    }

    cout << dem << " " << vi_tri;
}