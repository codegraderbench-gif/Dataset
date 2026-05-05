#include<iostream>
#include<algorithm>
using namespace std;
int collect(int A[],int k,int n){

if(k>n-1){
    return 0;
}
return A[k]+ collect(A,k+2,n);
}
int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    sort(A,A+N);
    int way1 = collect(A,0,N);
    int way2 = collect(A,1,N);
    
    if(way1>way2){
        cout<<way1;
    }
    else{
        cout<<way2;
    }
    
 
}