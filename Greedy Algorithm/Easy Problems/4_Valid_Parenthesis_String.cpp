// //Brute force
// #include<bits/stdc++.h>
// using namespace std;
// bool func(string &s,int idx,int cnt){
//   if(cnt<0) return false;
//   if(idx==s.size()) return (cnt==0);
//   if(s[idx]=='('){
//     return func(s,idx+1,cnt+1);
//   }
//   if (s[idx]==')'){
//     return func(s,idx+1,cnt-1);
//   }
//   return func(s,idx+1,cnt+1) || func(s,idx+1,cnt-1) || func(s,idx+1,cnt);
// }


// int main(){
//     string s="(*))";
//     int idx=0;
//     int cnt=0;
//     cout<<(func(s,idx,cnt)?"true":"false");    //cout << boolalpha << func(s, idx, cnt);
//     return 0;
// }

//Optimal
#include<bits/stdc++.h>
using namespace std;
int main(){
   string s="(*))";
   int minCount=0,maxCount=0;
   for(int i=0;i<s.size();i++){
      if(s[i]=='('){
        minCount++;
        maxCount++;
      }
      else if(s[i]==')'){
        minCount--;
        maxCount--;
      }
      else{
        minCount--;
        maxCount++;
      }
   
    if(minCount<0) minCount=0;
    if(maxCount<0){
    cout<<"false";
    return 0;
    }
   }
   cout<<((minCount==0)?"true":"false");
}