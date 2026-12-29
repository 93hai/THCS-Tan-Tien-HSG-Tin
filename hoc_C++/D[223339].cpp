//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339
#include<bits/stdc++.h>
using namespace std;

void back_track(string s,long long p){
    if(p == s.size()){
        return;
    }

    cout << s[p] << " ";

    back_track(s, p + 1);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;

    cin >> n;

    for(int i=0;i<n;i++){
        string s;
        cin >> s;

        long long p = 0;
        back_track(s, p);
        cout << "\n";
    }
}