#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
      cin>>jumps[i];
    }
  int Raj=0, Simran=(n-1);
    //Raj=jumps[0]; Simran=jumps[n];
   for(int i=0; i<n; i++){
    if(Raj<n){
         int j=1 ;
        while(j>=1 && j<= jumps[i]){
        Raj+=j;
        j++;
        count++;}
    };
   }
   cout<<count-1;

}