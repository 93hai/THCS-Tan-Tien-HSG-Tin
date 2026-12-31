//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3182/problem/demen01/
#include<bits/stdc++.h>
using namespace std;

struct DIEM{
    long long banh;
    long long khach;
    long long thiet_hai; 
};

DIEM a[100005];

bool cmp(DIEM a, DIEM b){
    if(a.thiet_hai != b.thiet_hai){
        return a.thiet_hai > b.thiet_hai;
    }else{
        if(a.khach != b.khach){
            return a.khach < b.khach;
        }
    }
    return a.banh < b.banh;
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,k;
    cin >> n >> k;

    for(int i=0;i<n;i++){
        cin >> a[i].banh >> a[i].khach;
        long long chx_tang = min(a[i].banh, a[i].khach);
        long long tang = min(a[i].banh * 2, a[i].khach);

        if(chx_tang > tang){
            a[i].thiet_hai = a[i].banh - a[i].khach;
        }else{
            a[i].thiet_hai = a[i].khach - a[i].banh;
        }
    }

    sort(a, a + n, cmp);

    long long sum = 0;
    for(int i=0;i<n;i++){
        if(k > 0){
            sum = sum + min(2 * a[i].banh, a[i].khach);
            k--;
        }else{
            sum = sum + min(a[i].banh, a[i].khach);
        }
        //cout << a[i].banh << " " << a[i].khach << " " << a[i].thiet_hai << "\n";
    }
    cout << sum;
}