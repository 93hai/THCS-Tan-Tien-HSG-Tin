//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/chonhsg9ngheanb1/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1000000;
vector<bool> sangso(N + 5, true);
vector<long long> a;

void sang(){
    sangso[0] = sangso[1] = false;

    for(int i=2;i*i<=N;i++){
        if(sangso[i]){
            for(int j=i*i;j<=N;j+=i){
                sangso[j] = false;
            }
        }
    }

    for(int i=2;i<=N;i++){
        if(sangso[i]){
            a.push_back(i);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("tichso.inp", "r", stdin);
    freopen("tichso.out", "w", stdout);

    long long n;
    cin >> n;
    
    sang();

    long long dem = 0;

    int i=0;
    int j= a.size() - 1;

    while(i<j){
        if(a[i] * a[j] <= n){
            dem += j - i;
            i++;
        }else{
            j--;
        }
    }
    cout << dem << "\n";
}