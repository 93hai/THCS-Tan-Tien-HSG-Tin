//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/count_derangements/
#include<bits/stdc++.h>
using namespace std;

long long a[10];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        a[i] = i + 1;
    }

    long long dem = 0;
    bool flag = false;
    do{
        for(int i=0;i<n;i++){
            if(a[i] == i + 1){
                flag = true;
            }
        }
        if(!flag) dem++;
        flag = false;
    }while(next_permutation(a, a + n));
    cout << dem;
    return 0;
}