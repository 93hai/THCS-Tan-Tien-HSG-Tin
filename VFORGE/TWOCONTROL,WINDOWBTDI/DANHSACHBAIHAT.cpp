//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/cses1141/
#include<bits/stdc++.h>
using namespace std;

long long a[200005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    map<int, int> he;

    int i=0, j = 0;
    int dai = 0;

    while(i < n && j < n){
        if(he[a[j]] >= 1){
            he[a[i]]--;
            i++;
        }else{
            he[a[j]]++;
            j++;
        }

        dai = max(dai, j - i);
        //cout << j << " " << i << " ";
    }
    cout << dai;
    return 0;
}