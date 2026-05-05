#include <iostream>
using std::cin;
using std::cout;
using std::endl;
int main(){
    int a;
    int b[100];
    cin>>a;
    for (int i=0;i<a;i++){
        cin>>b[i];
    }
    for (int i=a-1;i>=0;i--){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    for (int i=0;i<a;++i){
        if (b[i]%2!=0){
            b[i]=0;
        }
    }
    for (int i=0;i<a;i++){
        cout<<b[i]<<" ";
    }
}