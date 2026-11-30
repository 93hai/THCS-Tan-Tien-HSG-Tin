// link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/23_hsg12_hanoi_bs/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    if(fopen("BS.INP", "r")){
        freopen("BS.INP", "r", stdin);
        freopen("BS.OUT", "w", stdout);
    }
    
   long long n,x;
   cin >> n >> x;

   long long dem = 0;
   for(int i=1;i<=n;i++){
        long long sum = x / i;
        if((sum * i) == x && sum <= n){
            dem++;
        }
   }
   cout << dem;
   return 0;
}