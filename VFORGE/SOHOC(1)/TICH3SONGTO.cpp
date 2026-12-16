//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/three_primes_product/
#include<bits/stdc++.h>
using namespace std;

const long long N = 1000100;
vector<bool> sangso(N + 5, true);
vector<long long> a;

void sang(){
    sangso[0] = sangso[1] = false;

    for(int i=2;i*i<=N;i++){
        if(sangso[i]){
            for(long long j = i*i;j<=N;j+=i){
                sangso[j]= false;
            }
        }
    }

    for(long long i=0;i<=N;i++){
        if(sangso[i]){
            a.push_back(i);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);



    long long n;
    cin >> n;

    if(n < 30){
        cout << "-1";
        return 0;
    }
        sang();
    
        int j = 1;
        int x = 0;
        long long bigger = -1;
    for(int i=2;i<a.size() - 3;i++){
        long long sum = a[i] * a[j] * a[x];
        if(sum > n){
            break;
        }
        bigger = max(bigger, sum);
        j++;
        x++;
    }
    cout << bigger;
    return 0;
}