//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3190/problem/cses1071/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;

    for(int i=0;i<t;i++){
        long long x,y;
        cin >> y >> x;

        long long g = max(x,y);

        long long xcount, ycount;    
        if(g % 2 == 0){
            xcount = g * g;
            ycount = (g - 1) * (g - 1) + 1;
        }else{
            xcount = (g - 1) * (g - 1) + 1;
            ycount = g * g;
        }

        //cout << "gia tri x: " << xcount << " " << "gia tri y: " << ycount << "\n";

        long long kqcheo = (xcount + ycount) / 2;

        if(x == y){
            cout << kqcheo << "\n";
        }else if(x < y){
            if(g % 2 == 0){
                cout << kqcheo + (y - x) << "\n";
            }else{
                cout << kqcheo - (y - x) << "\n";
            }
        }else{
            if(g % 2 == 0){
                cout << kqcheo - (x - y) << "\n";
            }else{
                cout << kqcheo + (x - y) << "\n";
            }
        }
    }
    return 0;
}