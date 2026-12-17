#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr={1,2,4,1,1,0,2,5};
    int maxInd=0;

    for(int i=0;i<arr.size();i++){
        if(i>maxInd){
            cout<<"false";
            return 0;
        }
        maxInd=max(maxInd,i+arr[i]);
        if(maxInd>=arr.size()-1) break;
    }
    
    cout<<"true"; 
    return 0;
}