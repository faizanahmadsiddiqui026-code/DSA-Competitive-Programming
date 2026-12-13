#include<bits/stdc++.h>
using namespace std;
int main(){
 int arr[5]={5,5,5,10,20};
 int n = sizeof(arr)/sizeof(arr[0]);
 int five=0,ten=0;
 for(int i=0;i<n;i++){
    if(arr[i]==5) five++;

    else if(arr[i]==10){
        if(five>=1){
          five--;
          ten++;
        }

        else{
            cout<<"false";
            return 0;
        }
    }

    else{
        if(ten>=1 && five>=1){
            ten--;
            five--;
        }

        else if(five>=3) five=five-3;

        else{
            cout<<"false";
            return 0;
        }
    }

 }
 cout<<"true";
 return 0;
}

