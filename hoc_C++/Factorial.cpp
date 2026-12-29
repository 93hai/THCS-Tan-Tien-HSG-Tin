//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/C?
#include<bits/stdc++.h>
using namespace std;

long long sum = 1;

void back_track(long long n){
    if(n == 0){
        cout << sum;
        return;
    }
    sum *= n;
    n--;
    back_track(n);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    back_track(n);
    return 0;
}