#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    cin >> a >> b;

    if(a.size() != b.size()){
        cout << "NO";
        return 0;
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    for(int i=0;i<a.size();i++){
        if(a[i] != b[i]){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}