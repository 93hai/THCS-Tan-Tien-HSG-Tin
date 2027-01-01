//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3181/problem/count_beautiful_perm/
#include<bits/stdc++.h>
using namespace std;

long long a[10];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=1;i<=n;i++){
        a[i] = i;
    }

    long long dem = 0;
    bool flag = false;
    do{
        for(int i=1;i<=n;i++){
            if(a[i] % i == 0 || i % a[i] == 0) flag = true;//, cout << a[i] << " ";
            else{
                flag = false;
                break;
            }
            //cout << a[i] << " ";
        }
        if(flag) dem++;
        //cout << "\n";
    }while(next_permutation(a + 1, a + 1 + n));
    cout << dem;
    return 0;
}