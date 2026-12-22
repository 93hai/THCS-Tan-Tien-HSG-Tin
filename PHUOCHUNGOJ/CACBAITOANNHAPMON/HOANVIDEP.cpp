//link bai:https://phuochungoj.duckdns.org/p/PH005
#include<bits/stdc++.h>
using namespace std;

vector<long long> a;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=n-1;i>0;i-=2){
        a.push_back(i);
    }

    for(int i=n;i>0;i-=2){
        a.push_back(i);
    }    

    for(int i=1;i<a.size();i++){
        if(abs(a[i] - a[i - 1]) == 1){
            cout << "NO SOLUTION";
            return 0;   
        }
    }

    for(int i=0;i<a.size();i++){
        cout << a[i] << " ";
    }
}