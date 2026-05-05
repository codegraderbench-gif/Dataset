#include<iostream>
using namespace std;
void noofpaths(int jumps[],n){
    int count=0;
    for(int i=0;i<n;i=i+j){
    for(int j=1;j<=i+jumps[i];j++){
        if(i=n-1)++count;
     return noofpaths(jumps,n-i);   
    }
    
    }
    cout<<count<<endl;
}
int main(){
    int N=100;
    int n;
    int jumps[N];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    noofpaths(jumps[],n)
    

}