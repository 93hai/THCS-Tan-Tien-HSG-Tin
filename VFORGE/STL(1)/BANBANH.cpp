//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3179/problem/equal_sum_pairs/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    map<int,int> he;
    for(int i=0;i<n;i++){
        long long x,y;
        cin >> x >> y;
        he[x - y]++;
    }

    long long dem = 0;
    for(auto i :he){
        if(i.first == 0) dem = dem + i.second * (i.second - 1) / 2; 
        else if(i.first > 0){
            if(he[-i.first] > 0){
                dem += i.second * he[-i.first];
            }
        } 
    }
    cout << dem;
}