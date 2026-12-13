//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/palindrome_primes/
#include<bits/stdc++.h>
using namespace std;

const long long N = 10000000;
vector<bool> sangso(N + 5, true);

bool check(long long n){
    long long sum = 0;
    while(n > 0){
        int r = n % 10;
        sum = sum * 10 + r;
        n/=10;
    }
    return sangso[sum];
}

void sang(){
    sangso[0] = sangso[1] = false;

    for(int i=2;i*i<=N;i++){
        if(sangso[i]){
            for(int j=i*i;j<=N;j+=i){
                sangso[j] = false;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;
    
    sang();

    for(int i=2;i<=n;i++){
        if(sangso[i] && check(i)){
            cout << i << " ";
        }
    }
}