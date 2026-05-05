#include<iostream>
#include<vector>
using namespace std;

int main(){
    int i;
    cin>>i;
    int v[100];
    for( int j=0;j<i;j++){
        cin>>v[j];
    }
    int w[i];
    for(int j=0;j<i;j++){
        w[j]=v[i-j-1];
        cout<<w[j]<<" ";
    }
    cout<<endl;
    for(int k=1;k<i-1;k++){
        if((v[k-1]<v[k])&&(v[k+1]<v[k])){
            cout<<k;
            break;
        }
    }

}