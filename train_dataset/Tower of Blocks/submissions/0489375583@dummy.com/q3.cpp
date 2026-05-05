#include<iostream>
using namespace std;
int possibleways(int n, int k){
    if((n<=15&&n>=1)&&(k<=10&&k>=0)){
    if(n==k){
        return 1;
    }
    else if(n<k){
        return 0;
    }
     else if(n==k+1){
        return 0;
    }
    else if(n==k+2){
        return k+1;
    }
    else if(n==k+3){
        return k+1;
    }
    else{
    return possibleways(n-1,k-1)+possibleways(n-2,k)+possibleways(n-3,k);
    }
    }
    else{
        return 0;
    }
    
}
int main(){
int n;
int k;
cin>>n>>k;
cout<<possibleways(n,k)<<endl;
}