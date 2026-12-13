//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/chonhsg9ngheanb1/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1000000;
vector<bool> sangso(N + 5, true);

bool check(long long i, long long n){
    for(int j=2;j<i && j != i;j++){
        long long r = i % j;
        if(sangso[r] && sangso[j]){
            return true;
        }
    }
    return false;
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

    long long dem = 0;
    for(int i=2;i<=n;i++){
        if(check(i,n)){
            dem++;
        }
    }
    cout << dem;
}