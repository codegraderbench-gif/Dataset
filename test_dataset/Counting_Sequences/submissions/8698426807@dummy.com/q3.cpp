#include<iostream>
using namespace std;
int C(int n,int k;){
      int count;
      if(n<k){return count;}
    if(k==0){return count;}
    int i ;
    int j;
    for(i=1;i<=n;i++){
        for(j=1;j<=k,j++){
while(j>=i){count+=1}
        }
        
    }
C(n-1,k)+C(n,k-1);
return count;

}
int main(){
    int n;
    int k;
    cin>>n>>" ">>k;
    cout<< C(n,k);
}