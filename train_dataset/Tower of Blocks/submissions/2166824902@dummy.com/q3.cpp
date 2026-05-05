#include<iostream>

int func (int n,int k){

    if (k=0){return 0;}

    else if(k>n){return 0;}

    else if (k=n){return 1;}
    
    return func(n-1,k-1)+ func(n-2,k)+ func(n-3,k);
    
}


int main(){
    int a,b;
    cin >> a >>b;
    cout << func(a,b);
}