#include<iostream>
using namespace std;
int jumps(int jum[],int o,int p){
    int h;int y=o+1;
    if(p==o){return 0;}
    else if(jum[o]==1){return 0;}
    for(int u=0;u<jum[o];u++){
        h=h+jumps(jum,y+u,p);
    }

}
int main(){
    int n;
    cin>>n;int j;
    int jump[n];
    for(int k=0;k<n;k++){
        cin>>jump[k];
    if(jump[k]==1){j++;}}
if(j==n){cout<<1;}
else cout<<jumps(jump,1,n);
return 0;
}


