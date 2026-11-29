// //Brute force
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>arr={4,1,2,1,2};
//     int n=arr.size();  
//     for (int i = 0; i < n; i++) {
//         int num = arr[i]; 
//         int cnt = 0;
//         for (int j = 0; j < n; j++) {
//             if (arr[j] == num){
//                 cnt++;
//             }
//         }
//         if (cnt == 1){ 
//             cout<<num;
//             return 0;
//         }
//     }
//     cout<<-1;
//     return 0;
// }



// //better
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector<int>arr={4,1,2,1,2};
//     int n=arr.size();
//     map<int,int>mpp;  
//     for (int i = 0; i < n; i++) {
//         mpp[arr[i]]++;
//     }
//     for(auto it :mpp){
//         if(it.second==1){
//             cout<<it.first;
//             return 0;
//         }
//     }
//     cout<<-1;
//     return 0;
// }

//Optimal
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr={4,1,2,1,2};
    int n=arr.size();
    int XOR=0;
    for(int i=0;i<n;i++){
       XOR^=arr[i];
    }
    cout<<XOR;
    return 0;
}