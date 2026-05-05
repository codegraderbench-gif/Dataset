#include<iostream>
using namespace std;

    int count(int n, int k){
        if(k=n+1 || k==0 || n==0){
            return 0;
        }
return count(n-1,k);
    }
    int main(){
        int n,k;
        cin>>n>>k;
cout<<count(n,k)<<endl;
return 0;
    }
