// Given an integer N,print all the primes till N

// //Brute force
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
//    int n=30;
//    for(int i=2;i<=n;i++){
//     if(prime(i)){
//         cout<<i<<" ";
//     }
//    }
//    return 0;
// }


//Optimal( Sieve Of Erastosthenes(Algorithm) )
#include<bits/stdc++.h>
using namespace std;
int main(){
   int n=30;
   int prime_arr[n+1];
   for(int i=2;i<=n;i++){
    prime_arr[i]=1;
   }
   for(int i=2;i*i<=n;i++){
     if(prime_arr[i]==1){
        for(int j=i*i;j<=n;j+=i){
            prime_arr[j]=0;
        }
     }
   }

   for(int i=2;i<=n;i++){
    if(prime_arr[i]==1)  cout<<i<<" ";
   }
}

//Same vector version
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n = 30;
    vector<int> prime_arr(n+1, 1);  // vector<int> of size n+1, all 1
    prime_arr[0] = prime_arr[1] = 0;  // 0 and 1 are not prime

    for(int i = 2; i*i <= n; i++){
        if(prime_arr[i] == 1){
            for(int j = i*i; j <= n; j += i){
                prime_arr[j] = 0;
            }
        }
    }
    for(int i = 2; i <= n; i++){
        if(prime_arr[i] == 1) cout << i << " ";
    }
}