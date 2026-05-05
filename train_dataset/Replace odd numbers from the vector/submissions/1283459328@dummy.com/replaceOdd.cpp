#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    int m;
    (n>=100?m=100:m=n);
    int V[100];
    for(int i=0;i<m;i++){
        int j;
        cin>>j;
        V[i]=j;
    }
    for(int i=1;i<=m;i++){
        cout<<V[m-i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<m;i++){
        if((V[i]%2)!=0) V[i]=0;
    }
    for(int i=0;i<m;i++){
        cout<<V[i]<<" ";
    }
}