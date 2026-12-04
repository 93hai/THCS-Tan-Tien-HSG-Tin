//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3172/problem/longest_covered/
#include<bits/stdc++.h>
using namespace std;

const long long N = 60000;
long long andc[N + 5];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        long long l,r;
        cin >> l >> r;
        andc[l]++;
        andc[r]--;

    }
    for(int i=1;i<=N;i++){
        andc[i] += andc[i-1];
    }

    long long dai = 0;
    long long dai_nhat = 0;
    for(int i=0;i<=N;i++){
        if(andc[i] > 0) dai++;
        else{
            dai_nhat = max(dai_nhat, dai);
            dai = 0;
        }
    }
    cout << dai_nhat;
    return 0;
}