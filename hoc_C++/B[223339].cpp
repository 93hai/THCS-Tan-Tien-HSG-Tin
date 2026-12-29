//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339
#include<bits/stdc++.h>
using namespace std;

void backtrack(long long i, long long n){
    if(i == n){
        cout << i;
        return;
    }
    
    cout << i++ << "\n";
    backtrack(i, n);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    long long n;
    cin >> n;
    
    backtrack(1, n);
}