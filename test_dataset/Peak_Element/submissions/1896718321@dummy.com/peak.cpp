#include<iostream>

using namespace std;
int main(){
    int k;
    cin>>k;
    int s[k];
    for(int i=0;i<k;i++){
        cin>>s[i];
    }
    for(int i=k-1;i>=0;i--){
        cout<<s[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<k;i++){
        if((s[i-1]<s[i])&&(s[i+1]<s[i])){
            cout<<i<<" ";
        }
    }
    
    return 0;
}