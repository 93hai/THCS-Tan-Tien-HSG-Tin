//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/tsnt/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1e6;
vector<long long> a(N + 5);
vector<long long> sangso(N + 5);

void sang(){
    for(int i=2;i*i<=N;i++){
        if(sangso[i] == 0){
            for(int j=i*i;j<=N;j+=i){
                sangso[j] = i;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("TSNT.INP", "r", stdin);
    freopen("TSNT.OUT", "w", stdout);

    long long n;
    cin >> n;

    sang();

    long long lon_nhat = -1;
    long long sum = 0;

    for(int i=0;i<n;i++){
        cin >> a[i];
        long long check = 0;
        while(sangso[a[i]] != 0){
            check++;
            a[i] /= sangso[a[i]];
        }

        if(a[i] > 1){
            check++;
        }

        sum += check;
        lon_nhat = max(lon_nhat, check);
    }

    cout << sum - lon_nhat;
    return 0;
}