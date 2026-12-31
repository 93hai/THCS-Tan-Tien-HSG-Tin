//link bai:https://oj.vforge.edu.vn/course/vforge-hsgt-tran-sy-hai/lesson/3180/problem/full_alphabet_subset/
#include<bits/stdc++.h>
using namespace std;

string s[35];
string e;
long long n, dem = 0;

bool check(string s){
    sort(s.begin(), s.end());
    char a = 'a';
    int i=0;
    while(i<s.size()){
        if(s[i] == a){
            if(s[i] == 'z') return true;
            a++;
        }
        i++;
    }
    return false;
}

void back_track(long long i){
    if(i == n){
        if(check(e)){
            dem++;
        }
        return;
    }

    e += s[i];

    back_track(i + 1);

    e.erase(e.size() - s[i].size());

    back_track(i + 1);
}

int main(){
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n;

    for(int i=0;i<n;i++){
        cin >> s[i];
    }
// Tư tưởng Hải đẹp trai
    back_track(0);
    cout << dem;
    return 0;
}