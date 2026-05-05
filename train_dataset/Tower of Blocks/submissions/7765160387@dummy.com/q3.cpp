#include<iostream>
using namespace std;
int T(int n, int k){
    if(n==(k+2)){
        return 3;    }
    if(n<k){return 0;}
    if (n==(k+3)){return 3;}
    if(k==n){return n;}
    if(k==0){return n/2;}
    if(n=(k+4)){return T(n-1,k-1)+1;}
    if(n>(k+4)){return (T(n-1, k-1) + T(n-2, k) + T(n-3, k));}
    
        

}
int main(){
int m,l;
cin>>m>>l;
cout<<T(m,l);





}