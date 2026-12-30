//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339
#include<bits/stdc++.h>
using namespace std;

long long dem = 0;

void back_track(long long s,long long e){
    if(e == s){
        dem++;
        return;
    }

    back_track(s + 1, e);

    back_track(s + 2, e);

    back_track(s + 3, e);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long s,e;
    cin >> s >> e;

    back_track(s,e);

    cout << dem;
}