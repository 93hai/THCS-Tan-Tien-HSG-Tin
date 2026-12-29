//link bai:https://codeforces.com/group/MWSDmqGsZm/contest/223339
#include<bits/stdc++.h>
using namespace std;

long long sum = 0;

long long a[10005];

void backtrack(long long n){
    if(n == 0){
        cout << sum;
        return;
    }

    sum += a[n];
    n--;

    backtrack(n);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    
    backtrack(n);
}