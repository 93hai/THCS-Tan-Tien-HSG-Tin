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
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long a,b;

    sang();

    while(cin >> a >> b){
        map<int,long long> he;
        while(sangso[a] != 0){
            he[sangso[a]]++;
            a /= sangso[a];
        }
        if(a > 1){
            he[a]++;
        }

        while(sangso[b] != 0){
            he[sangso[b]]--;
            b /= sangso[b];
        }
        if(b > 1){
            he[b]--;
        }

        long long dem = 0;
        for(auto i:he){
            dem += abs(i.second);
        }

        cout << dem << "\n";
    }
    return 0;
}