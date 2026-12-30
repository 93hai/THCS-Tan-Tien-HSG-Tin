//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/tnghiaso/
#include<bits/stdc++.h>
using namespace std;

void back_track(long long n, long long dem7, long long dem4, string s){
    if(s.size() > n && dem7 == dem4){
        cout << s << "\n";
        return;
    }

    if(dem7 >= 5 && dem4 >= 5){
        return;
    }

    dem4++;
    back_track(n, dem7, dem4, s + '4');

    dem7++;
    back_track(n, dem7, dem4, s + '7');
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;

        back_track(n, 0, 0, "");
    }
    return 0;
}