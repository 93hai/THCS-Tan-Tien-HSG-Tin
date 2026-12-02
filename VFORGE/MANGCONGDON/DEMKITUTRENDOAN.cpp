//link bài:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3171/problem/count_char_range/
#include<bits/stdc++.h>
using namespace std;

vector<pair<int, int>> dem(26);

void build(){
    for(int i=0;i<26;i++){
        dem[i].first = 'a' + i;
        dem[i].second = 0;
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int q;
    cin >> q;

    build();

    for(int i=0;i<s.size();i++){
        dem[s[i] - 'a']
    }
}