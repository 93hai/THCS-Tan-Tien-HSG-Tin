//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/concert_tickets/
#include<bits/stdc++.h>
using namespace std;

const long long N = 2e5;
long long a[N + 5];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n);

    a[0] = -1;

    for(int i=0;i<m;i++){
        long long x;
        cin >> x;

        int l = 0, r = n - 1;
        int point = -1;
        while(l < r){
            int mid = (r + l) / 2;

            if(a[mid] <= x){
                l = mid + 1;
                point = mid;
            }else{
                r = mid - 1;
            }
        }
        cout << a[point] << "\n";
        a[point] = 2e18;
    }
    return 0;
}