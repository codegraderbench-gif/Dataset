#include<iostream>
#define MAX 10
using namespace std;

void f(int A[][MAX],int m,int n){

int AT[n][m];

for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        AT[j][i]=A[i][j];
    }
}

int AM[n][n];

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        int s=0;
        for(int k=0;k<m;k++){
            s+= AT[i][k]*A[k][j];
        }AM[i][j]=s;
    }
}

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<AM[i][j]<<" ";
    }cout<<endl;
}

}

int main(){

int m,n;cin>>m>>n;

int A[m][MAX];

for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>A[i][j];
    }
}

f(A,m,n);


}
