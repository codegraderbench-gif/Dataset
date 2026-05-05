#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
unsigned int jumps[n];
for(int i=0;i<n;i++)
cin>>jumps[i];
int m=n;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
        if(jumps[i]==jumps[j])
        m=m-1;
    }
}
cout<<m;
}