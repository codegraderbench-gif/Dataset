#include<iostream>

int cnt_Str(int n, int k){
    if(k==0){
        return 1;
    }
    else if(n==1&&k==1){
        return 1;
    }
    else if(n>1&&n<=k){
        return 0;
    }
    else if(n==2&&k==1){
        return 2;
    }
    else{
        return cnt_Str(n,k)=cnt_Str(n-1, k)+cnt_Str(n-2,k-1);
    }
}

int main(){
    int a, b;
    std::cin>>a;
    std::cin>>b;
    std::cout<<cnt_Str(a,b);
}