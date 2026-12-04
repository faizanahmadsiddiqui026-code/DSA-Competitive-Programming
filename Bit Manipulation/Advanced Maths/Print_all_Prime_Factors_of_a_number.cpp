// //Brute force
// #include<bits/stdc++.h>
// using namespace std;
// bool prime(int i){
//     int cnt=0;
//     for(int j=1;j*j<=i;j++){
//         if(i%j==0){
//             cnt++;
//             if((i/j)!=j){
//                 cnt++;
//             }
//         }
//         if(cnt>2) break;
//     }
//     if(cnt==2) return true;
//     return false;
// }

// int main(){
//    int n=35;
//    vector<int>ls;
//    for(int i=2;i<=n;i++){
//     if(n%i==0){
//         if(prime(i)){
//             ls.push_back(i);
//         }
//     }
//    }
//    for(auto it:ls){
//     cout<<it<<" ";
//    }
//    return 0;
// }





// //Little better
// #include<bits/stdc++.h>
// using namespace std;
// bool prime(int i){
//     if(i < 2) return false;
//     for(int j=2; j*j<=i; j++){
//         if(i % j == 0) return false;
//     }
//     return true;
// }

// int main(){
//    int n=60;
//    vector<int>ls;
//    for(int i=2;i<=n;i++){
//        if(n%i==0){
//            if(prime(i)){
//                ls.push_back(i);
//            }
//        }
//    }
//    for(auto it:ls){
//        cout<<it<<" ";
//    }
//    return 0;
// }






// //Better
// #include<bits/stdc++.h>
// using namespace std;
// bool prime(int i){
//     if(i < 2) return false;
//     for(int j=2; j*j<=i; j++){
//         if(i % j == 0) return false;
//     }
//     return true;
// }

// int main(){
//    int n=60;
//    vector<int>ls;
//    for(int i=1;i*i<=n;i++){
//        if(n%i==0){
//            if(prime(i)){
//                ls.push_back(i);
//            }

//            if((n/i)!=i){
//             if(prime(n/i)){
//                 ls.push_back(n/i);
//             }
//            }
//        }
//    }
//    for(auto it:ls){
//        cout<<it<<" ";
//    }
//    return 0;
// }




//Optimal
#include<bits/stdc++.h>
using namespace std;
int main(){
    int num=60;
    int n=num;
    vector<int>ls;
    for(int i=2;i*i<=n;i++){
      if(n%i==0){
         ls.push_back(i);
         while(n%i==0){
            n=n/i;
         }
      }
    }
    if(n!=1)  ls.push_back(n);

    for(auto it:ls){
       cout<<it<<" ";
    }
    return 0;
}