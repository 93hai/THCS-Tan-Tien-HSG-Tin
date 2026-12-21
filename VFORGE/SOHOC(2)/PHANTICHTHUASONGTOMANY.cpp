//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/prime_factorize_queries/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1e6;
vector<long long> sangso(N + 5, 0);

void sang(){
    for(int i=2;i*i<=N;i++){
        if(sangso[i] == 0){
            for(int j=i*i;j<=N;j+=i){
                if(sangso[j] == 0){
                    sangso[j] = i;
                }
            }
        }
    }

    for(int i=2;i<=N;i++){
        if(sangso[i] == 0){
            sangso[i] = i;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    long long q;
    cin >> q;

    sang();

    for(int i=0;i<q;i++){
        long long x;
        cin >> x;
        map<int,int> he;
        while(sangso[x] != 0){
            he[sangso[x]]++;
            x /= sangso[x];
        }
        if(x > 1){
            he[x]++;
        }

        for(auto i:he){
            cout << i.first << " " << i.second << "\n";
        }
        cout << "\n";
    }
    return 0;
}