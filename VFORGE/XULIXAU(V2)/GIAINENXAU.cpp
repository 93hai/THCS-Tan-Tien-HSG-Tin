#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    char c;
    int x = 0;
    while(cin >> c){
        if(c >= '0' && c <= '9'){
            x = x * 10 + c - '0';
        }else{
            if(x == 0){
                x = 1;
            }
            for(int i=0;i<x;i++){
                cout << c;
            }
            x = 0;
        }
    }
}