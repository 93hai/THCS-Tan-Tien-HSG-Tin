//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339
#include<bits/stdc++.h>
using namespace std;


void backtrack(long long n){
    if(n == 0){
        return;
    }

    backtrack(n);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    long long n;
    cin >> n;
    
    backtrack(n);
}