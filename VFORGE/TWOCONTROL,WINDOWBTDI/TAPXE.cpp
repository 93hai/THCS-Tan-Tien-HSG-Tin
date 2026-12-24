//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3178/problem/student_pairs/
#include<bits/stdc++.h>
using namespace std;

long long a[1000005];

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a[i];
    }

    sort(a, a + n);

    long long dem = 0;
    long long j = n-1;
    int i=0;
    while(i < j){
        if(a[i] + a[j] <= m){
            dem += j - i;
            i++;
        }else{
            j--;
        }
    }
    cout << dem;
}