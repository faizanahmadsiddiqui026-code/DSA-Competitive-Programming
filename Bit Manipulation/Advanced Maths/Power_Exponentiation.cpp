// //Brute force
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//    int ans=1;
//    int x=2,n=5;
//    for(int i=1;i<=n;i++){
//     ans=ans*x;
//    }
//    cout<<ans;
// }



//optimal(Implementation of pow function for integer exponent)
#include<bits/stdc++.h>
using namespace std;
int main(){
    double x=2;
    int n=21;
    double ans=1.0;
    long long m=n;   //Prevents overflow when doing -n (important for INT_MIN)
    
    if(x == 0 && n < 0){
     cout << "Undefined";
     return 0;
    }

    if(m<0){
        m=-m;
        x=1/x;
    }
    while(m>0){
        if(m%2==1){
            ans=ans*x;
            m=m-1;
        }
        else{
            m=m/2;
            x=x*x;
        }
    }
    cout<<ans;
    return 0;

}