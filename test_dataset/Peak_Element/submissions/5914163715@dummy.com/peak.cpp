
#include<iostream>
using namespace std;
int main(){
        int n;cin>>n;
        int N[n];
        for(int i=0;i<n;i++){
                cin>>N[i];}
        for(int j=n-1;j>=0;j--){
                cout<<N[j];}cout<<endl;
        for(int k=1;k<n-1;k++){
                if(N[k]>N[k-1]&&N[k]>N[k+1]){
                        cout<<k;}}}
