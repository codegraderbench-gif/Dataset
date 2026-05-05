#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int mone[n];
    for(int i=0;i<n;i++){
        cin>>mone[i];
    }
    int sum0 =0;
    int sum1=0;
    for(int j=0; j<n;j=(j+2)){
        int sum0 = sum0 + mone[j];
    }
    for(int k=1;k<n;k=(k+2)){
        int sum1 = sum1 + mone[k];
        
    }
if(sum0 >= sum1){cout<<sum0;}
else{cout<<sum1;}

return 0;

}