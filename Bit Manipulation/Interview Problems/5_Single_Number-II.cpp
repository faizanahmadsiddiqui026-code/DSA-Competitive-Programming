// //Brute force(using hashing)
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//  vector<int>arr={5,5,5,2,4,4,4};
//  int n=arr.size();
//  map<int,int>mpp;
//  for(int i=0;i<n;i++){
//    mpp[arr[i]]++;
//  }
//  for(auto it:mpp){
//     if(it.second==1){
//         cout<<it.first;
//         return 0;
//     }
//  }
// }



//Better(using bitwise operator)
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//  vector<int>arr={5,5,5,2,4,4,4};
//  int n=arr.size();
//  int ans=0;
//  for(int bitIndex=0;bitIndex<32;bitIndex++){
//     int cnt=0;
//     for(int i=0;i<n;i++){
//         if(arr[i]&(1<<bitIndex)) cnt++;
//     }
//     if(cnt%3==1)  ans=ans|(1<<bitIndex);
//  } 
//  cout<<ans;
//  return 0;
// }




// //Little Better
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//  vector<int>arr={2,2,1,2,1,1,4,3,4,4};
//  int n=arr.size();
//  sort(arr.begin(),arr.end());
//  for(int i=1;i<n;i=i+3){
//     if(arr[i]!=arr[i-1]){
//         cout<<arr[i-1];
//         return 0;
//     }
//  }
//  cout<<arr[n-1];
//  return 0;
// }


//Optimal(concept of bucket)
#include<bits/stdc++.h>
using namespace std;
int main(){
 vector<int>arr={2,2,1,2,1,1,4,3,4,4};
 int n=arr.size();
 int ones =0,twos=0;
 for(int i=0;i<n;i++){
    ones=(ones^arr[i])&~twos;
    twos=(twos^arr[i])&~ones;
 }
 cout<<ones;
 return 0;
}