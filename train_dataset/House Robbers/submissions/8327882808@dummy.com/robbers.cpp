#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int money[n];
    for(int i=0;i<n;i++){
        cin>>money[i];
    }
if(n%2==0){
    int s1=0;
    for(int i=0;i<n/2;i++){
        s1+=money[2*i];
    }
    int s2=0;
    for(int i=1;i<=n/2;i++){
        s2+=money[2*i-1];
    }
    if(s1>s2)
    cout<<s1;
    else cout<<s2;
}

if(n%2!=0){
    int s1=0;
    for(int i=0;i<=n/2;i++){
        s1+=money[2*i];
    }
    int s2=0;
    for(int i=1;i<=n/2;i++){
        s2+=money[2*i-1];
    }
    if(s1>s2)
    cout<<s1;
    else cout<<s2;
}
}
