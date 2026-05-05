#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    if(n>=3 &&n<=100){
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=(n-1);i>=0;i--){
            cout<<a[i];
            cout<<" ";
        }
        cout<<endl;
        int p=0,q=0;
        for(int i=0;i<n;i++){
            if(p<a[i]){
                p=a[i];
                q=i;
            }
        }
        cout<<q<<endl;
    }

}