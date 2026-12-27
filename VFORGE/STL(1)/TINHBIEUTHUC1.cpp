//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/expression_eval/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long so;
    char bieu_thuc;

    stack<long long> a;

    cin >> so;

    a.push(so);

    long long TRU = -2e18;
    long long CONG = 2e18;

    while(cin >> bieu_thuc >> so){
        if(bieu_thuc == 'x'){
            long long g = a.top();
            a.pop();

            a.push(so * g);
        }else if(bieu_thuc == '-'){
            a.push(TRU);
        }else if(bieu_thuc == '+'){
            a.push(CONG);
        }
        a.push(so);
    }

    long long tong = a.top();
    a.pop();
    for(int i=0;i<a.size();i+=2){
        char x = a.top();
        a.pop();
        long long g = a.top();
        a.pop();

        if(x == '-'){
            tong -= g;
        }else if(x == '+'){
            tong += g;
        }
    }
    
    cout << tong;
    return 0;
}