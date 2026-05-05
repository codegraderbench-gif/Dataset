#include <iostream>
using namespace std;


int give(int n,int k){
  
   
    if(k>(n/2)+1){
        return 0;
        
    }

    else{
        return 1;
    }

     return give(n-1,k) + give(n-2,k-1);
    
    

   


    
}

int main(){
    int a,b;
    cin >> a >> b;

    cout << give(a,b);
}