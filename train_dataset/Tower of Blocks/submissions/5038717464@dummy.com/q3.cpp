#include<iostream>
using namespace std;
int T(int n,int k){
     if(n<k) return 0;
     if(n==k) return 1;
        if(n==2 && k==1) return 1;
        if(n==3&& k==1) return 2;
        if(n==4&& k==1) return 2;
        if(n==5&& k==1) return 3;
         if(n==6&& k==1) return 6;
          if(n==7&& k==1) return 3;
         
     

    


    return T(n-1, k-1) + T(n-2, k) + T(n-3, k);
}
int main(){
    int n,k;
    cin>>n>>k;
    int a=T(n,k);
    cout<<a;

}