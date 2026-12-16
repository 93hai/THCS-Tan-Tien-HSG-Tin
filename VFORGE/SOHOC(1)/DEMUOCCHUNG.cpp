//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3175/problem/count_common_divisors/
#include<bits/stdc++.h>
using namespace std;

long long demuoc(long long g){
  if(g < 2) return 0;
  long long dem = 0;
  for(int i=2;i*i<=g;i++){
    if(g % i == 0){
      dem++;
      if(i*i != g){
        dem++;
      }
    }
  }
  return dem;
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    
    long long a,b;
    cin >> a >> b;

    long long g = __gcd(a,b);

    cout << demuoc(g);    
}