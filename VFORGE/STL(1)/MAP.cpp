//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/map_operations/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long q;
    cin >> q;

    map<string, int> he;

    for(int i=0;i<q;i++){
        int point;
        string key;
        cin >> point >> key;

        if(point == 0){
            int value;
            cin >> value;

            he[key] = value;
        }else if(point == 1){
            cout << he[key] << "\n";
        }else{
            he.erase(key);
        }
    }
    return 0;
}