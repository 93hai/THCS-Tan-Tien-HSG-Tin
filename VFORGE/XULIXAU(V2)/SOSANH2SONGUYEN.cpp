//link bai: https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3174/problem/compare_bignum/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    string a,b;
    cin >> a >> b;

    for(int i=0;i<a.size();i+=0){
        if(a[i] == '0'){
            a.erase(i,1);
        }else{
            break;
        }
    }
    
    for(int i=0;i<b.size();i+=0){
        if(b[i] == '0'){
            b.erase(i,1);
        }else{
            break;
        }
    }

    int hello = a.size();
    int bye = b.size();
    if(hello > bye){
        cout << ">";
        return 0;

    }else if(hello < bye){
        cout << "<";
        return 0;
    }

    for(int i=0;i<hello;i++){
        if(a[i] > b[i]){
            cout << ">";
            return 0;
        }else if(a[i] < b[i]){
            cout << "<";
            return 0;
        }
    }
    cout << "=";
    return 0;
}