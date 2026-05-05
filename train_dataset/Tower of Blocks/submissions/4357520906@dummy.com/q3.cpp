#include<iostream>
using namespace std;
int ways(int size,int no);
int main(){
int n,k;
cin>>n>>k;
cout<<ways(n,k);
}
int ways(int size,int no){
    if(no<=0){
        return 0;
    }
    else if((size<=no)){
        return 1;
    }
   
    else{
        return ways(size-1,no-1)+ways(size-2,no)+ways(size-3,no);
    }
}