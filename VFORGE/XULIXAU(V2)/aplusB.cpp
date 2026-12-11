#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string a,b;
    cin >> a >> b;

    int u = a.size(), v = b.size();
    if(a.size() > b.size()){
        for(int i=0;i< u - v;i++){
            b = '0' + b;
        }
    }else if(b.size() > a.size()){
        for(int i=0;i< v - u;i++){
            a = '0' + a;
        }
    }

    string sum = ""; 
    long long cnt = 0;
    for(int i=a.size()-1;i>=0;i--){
        int check = a[i] - '0' + b[i] - '0' + cnt;
        cnt = check / 10;
        char p = check % 10 + '0';
        sum = p + sum;
    }

    char p = cnt + '0';
    if(cnt == 0) cout << sum;
    else cout << p + sum;
    return 0;
}