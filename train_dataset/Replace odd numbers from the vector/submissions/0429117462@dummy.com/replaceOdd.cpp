#include<iostream>

using namespace std;
int main(){
    int n; cin>> n;
    int array[n];
 for(int i=0;i<n;i++){
    cin>> array[i];}

 for(int j=n-1;j>=0;j--){
    cout<< array[j]<<" ";}
    cout<<endl;

   for( int k=0;k<n;k++){
    if(array[k]%2 !=0){
        array[k]=0;
    }}

        for(int l=0;l<n;l++){ 
            cout<<array[l]<<" ";
        }
   }
   



