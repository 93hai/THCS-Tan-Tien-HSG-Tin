//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3176/problem/prime_factorize/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;

        long long sum = 1;
        for(int i=2;i*i<=n;i++){
            int dem = 0;
            while(n % i == 0){
                n/=i;
                dem++;
            }
            sum *= dem + 1;
        }
        if(n>1) sum *= 2;
        cout << sum << "\n";
    }
    return 0;
}