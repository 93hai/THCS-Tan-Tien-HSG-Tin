//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3174/problem/23_tsi10_nghean_p2/
#include<bits/stdc++.h>
using namespace std;

string build(string a){
    int j = 0;
    string s = "";
    while(a[j] == '0'){
        j++;
    }

    while(j<a.size()){
        s += a[j];
        j++;
    }

    return s;
}

bool cmp(string a, string b){
    string x = build(a);
    string y = build(b);

    if(x.size() != y.size()){
        return x.size() < y.size();
    }else{
        for(int i=0;i<a.size();i++){
            if(x[i] - '0' > y[i] - '0'){
                return y < x;
            }else if(x[i] - '0' < y[i] - '0'){
                return x < y;
            }
        }
        return x < y;
    }
}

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
                x += s[j];
                j++;
            }
            i = j;
            a.push_back(x);
        }
    }

    sort(a.begin(), a.end(), cmp);

    for(int i=0;i<a.size();i++){
        cout << a[i] << " ";
    }
}
