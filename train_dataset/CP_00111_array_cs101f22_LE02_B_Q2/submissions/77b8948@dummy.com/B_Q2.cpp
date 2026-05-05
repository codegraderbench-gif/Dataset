#include<iostream>
using namespace std;
int argmax (int *scores, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if(scores[maxindex] < scores[j]) maxindex = j;
}
return maxindex;
}
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++) cin>>A[i];
    int k;      
    k=A[argmax(A,n)];
    int a[k];
    for(int i=0;i<k;i++) a[i]=0;
    for(int j=0;j<n;j++){
    for(int i=0;i<k;i++){
       if (A[j]==i+1) a[i]=a[i]+1;
}
}   cout<< argmax(a,k)+1 <<" "<< a[argmax(a,k)] ;
    return 0;
}


