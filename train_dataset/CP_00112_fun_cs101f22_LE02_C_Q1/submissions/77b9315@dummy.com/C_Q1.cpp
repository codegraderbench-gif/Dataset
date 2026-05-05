#include <iostream>
using namespace std;


int main(){
      int n;
      cin>>n;
      int A[n-1];
      for(int i=0;i<n;i++){
        cin>>A[i];
      }
      int z=0;
        for(int i=0;i<(n-1);i++){
           if(A[i]>A[i+1]){z=z+1;
           }
           else z=z;}
           if(z=n){
           cout<<"2";}
           for(int i=0;i<(n-1);i++){
           if(A[i]<A[i+1]){z=z+1;
           }else {z=z;}}
           if(z=(n)){
           cout<<"1";}
           else{cout<<"3";}
           
  }


