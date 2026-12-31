//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/cppb2p201/
#include<bits/stdc++.h>
using namespace std;

long long a[] = { 
1, 
2, 
5, 
10, 
20, 
50, 
100, 
200, 
500, 
1000};

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    while(t--){
        long long n, dem = 0;
        cin >> n;

        for(int i=9;i>=0;i--){
            while(a[i] <= n){
                n-= a[i];
                dem++;
            }
        }
        cout << dem << "\n";
    }
    return 0;
}