//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3191/problem/cses1073/
#include<bits/stdc++.h>
using namespace std;

vector<int> a;

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    long long n;
    cin >> n;

    long long dem = 0;
    for(int i=0;i<n;i++){
        long long x;
        cin >> x;

        if(a.empty()) a.push_back(x), dem++;
        else{
            int l = 0, r = a.size()- 1;
            long long point = -1;
            while(l < r){
                long long mid = (l + r) / 2;

                if(a[mid] <= x){
                    l = mid + 1;
                }else if(a[mid] > x){
                    if(point != -1){
                        r = mid - 1;
                        if(a[mid] <= a[point]){
                            point = mid;
                        }
                    }else{
                        r = mid - 1;
                        point = mid;
                    }
                }
            }

            if(point == -1){
                a.push_back(x);
                dem++;
            }else{
                a[point] = x;
            }
        }
    }

    for(int i = 0;i<a.size();i++){
        cout << i << " " << a[i] << "\n";
    }
    cout << dem;
    return 0;
}