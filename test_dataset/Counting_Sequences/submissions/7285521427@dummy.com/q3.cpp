#include<iostream>
using namespace std;

int count(int n,int k){
   
        if(n==1){
            return 1;
        }
            if(n!=1&&k==1){
                return n;
            }
           
            
            
        
        int c;
        c=count(n-1,k)+count(n,k-1);
        k--;n--;
        return c;
        }
    


int main(){
    int n;
    int k;
    cin>>n;
    cin>>k;
    cout<<count(n,k);

}
