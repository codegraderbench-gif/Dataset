#include<iostream>
#include<vector>
using namespace std;
int N;
int Collect(int A[],int k){

   
   if(k>=N-1) return 0;
   if(A[k+1]>A[k]) {Collect(A,k) = A[k] + Collect(A,k+2); }
   else{
    Collect(A,k) = Collect(A,k+1);
   }
   return Collect(A,k);
}

int main(){
    
    cin >> N;
    int A[N];
    for(int i=0 ; i<N ; i++){
        cin>>A[i];
    }
    cout<< Collect(A,0);
}