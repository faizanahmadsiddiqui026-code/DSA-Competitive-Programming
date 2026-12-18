// //Brute force
// #include<bits/stdc++.h>
// using namespace std;
// int minJumps(vector<int> &nums,int index,int jumps){
//     if(index>=nums.size()-1)  return jumps;
//     int mini=INT_MAX;
//     for(int i=1;i<=nums[index];i++){
//       mini=min(mini,minJumps(nums,index+i,jumps+1));
//     }  
//     return mini;
// }


// int main(){
//     vector<int> nums = {2, 3, 1, 1, 4};
//     int index=0;
//     int jumps=0;
//     int min_jumps=minJumps(nums,index,jumps);
//     cout<<min_jumps;
//     return 0;  
// }


//Optimal
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {2, 3, 1, 1, 4};
    int jumps=0;
    int l=0,r=0;
    while(r<(nums.size()-1)){
        int farthest =0;
        for(int i=l;i<=r;i++){
            farthest=max(farthest,i+nums[i]);
        }
        l=r+1;
        r=farthest;
        jumps++;
    }
    cout<<jumps;
    return 0;
}