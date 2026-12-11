#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>g={1,2,3,1};
    vector<int>s={1,4};

    sort(g.begin(),g.end());
    sort(s.begin(),s.end());

    int l=0,r=0;
    int n=g.size();
    int m=s.size();
    while(r<n && l<m){
        if(g[r]<=s[l]){
            r++;
        }
        l++;
    }
    cout<<r;
    return 0;
}