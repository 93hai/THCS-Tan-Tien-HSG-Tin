//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/cses1073/
#include<bits/stdc++.h>
using namespace std;

set<int> a;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;


    int dem = 0;
    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        if(a.empty()){
            dem++;
            a.insert(x);
        }else{
            auto g = a.upper_bound(x);

            //cout << *g << " " << a.size() << " " << dem << "\n";
            if(*g != a.size()){
                a.erase(g);
                a.insert(x);
            }else{
                dem++;
                a.insert(x);
            }
        }
    }
    cout << dem << " " << a.size();
}