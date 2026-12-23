//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/cses1640/
#include<bits/stdc++.h>
using namespace std;

long long a[200005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,x;
    cin >> n >> x;

    map<long long, int> he;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        he[a[i]] = i;
    }

    for(int i=1;i<=n;i++){
        long long g = he[x - a[i]];
        if(g > 0 && i != g){
            cout << i << " " << g;
            return 0;
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}