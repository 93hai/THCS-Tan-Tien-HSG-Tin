#include<bits/stdc++.h>
using namespace std;

bool check(string n){
    int j = n.size()-1;
    int i = 0;
    while(i<=j){
        if(n[i] != n[j]){
            return false;
        }else{
            i++;
            j--;
        }
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string dem = "";

    for(int i=0;i<s.size();i++){
        string sum ="";
        long long p;
        while(s[i] >= '0' && s[i] <= '9'){
            sum += s[i];
            i++;
        }

        while(!sum.empty() &&  sum[0] == '0'){
            sum.erase(0, 1);
        }

        if(check(sum)){
            if((sum.size() > dem.size() || (sum.size() == dem.size() && sum > dem)))
            dem = sum;
        }
    }
    
    if(dem.empty()){
        cout << "-1";
    }else{
        cout << dem;
    }
    return 0;
}