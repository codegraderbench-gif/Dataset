#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int num[n]={};
    for(int i=0;i<n;i++){
        cin>>num[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<num[i]<<' ';
    }
    cout<<endl;
    int ch=0;
    for(int i=1;i<n;i++){
        if(num[i]==num[0]) continue;
        else{
            ch=1;
            break;
        }
    }
    int cha=0;
    for(int i=1;i<n;i++){
        if(num[i]>=num[i-1]) continue;
        else {
            cha=1;
            break;
        }
    }
    int chd=0;
    for(int i=1;i<n;i++){
        if(num[i]<num[i-1]) continue;
        else{
            chd=1;
            break;
        }
    }
    if(ch==0) cout<<'B'<<endl;
    else if(cha==0) cout<<'A'<<endl;
    else if(chd==0) cout<<'D'<<endl;
    else cout<<'N'<<endl;
}