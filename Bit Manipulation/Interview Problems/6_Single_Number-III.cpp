//Brute force 
#include<bits/stdc++.h>
using namespace std;
int main(){
  vector<int>arr={2,4,2,6,3,7,7,3};
  int n=arr.size();
  map<int,int>mpp;
  for(int i=0;i<n;i++){
    mpp[arr[i]]++;
  }
  vector<int>ans;
  for(auto it:mpp){
    if(it.second==1){
       ans.push_back(it.first);
    }
  }
  cout<<"{ ";
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
  }
  cout<<"}";
  return 0;
}
