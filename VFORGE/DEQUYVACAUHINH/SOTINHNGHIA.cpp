//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/tnghiaso/
#include<bits/stdc++.h>
using namespace std;

long long n;
long long ans = 2e18;

void back_track(long long dem7, long long dem4, long long s){
    if(s > n && dem7 == dem4){
        ans = min(ans, s);
        return;
    }

    if(dem7 >= 6 || dem4 >= 6){
        return;
    }

    back_track(dem7, dem4 + 1, s * 10 + 4);

    back_track(dem7 + 1, dem4, s * 10 + 7);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    while(t--){
        cin >> n;

        ans = 2e18; // :>
        back_track(0, 0, 0);
        cout << ans << "\n";
    }
    return 0;
}