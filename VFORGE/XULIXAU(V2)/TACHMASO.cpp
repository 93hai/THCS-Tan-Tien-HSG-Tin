//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3174/problem/23_tsi10_nghean_p2/
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    string s;
    cin >> s;

    vector<string> a;

    for(int i=0;i<s.size();i++){
        if(s[i] >= '0' && s[i] <= '9'){
            int j = i;
            string x = "";
            while(j < s.size() && s[j] >= '0' && s[j] <= '9'){
                j++;
                x += s[j];
            }
            i = j;
            a.push_back(x);
        }
    }

    sort(a.begin(), a.end());

    for(int i=0;i<a.size();i++){
        cout << a[i] << " ";
    }
}
