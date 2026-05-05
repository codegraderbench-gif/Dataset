#include<iostream>
using namespace std;

int path(int n){
    if (n==0)
        return 0;
    if (n==1)
        return 1;
    for (int i=0; i<n; i++){
        if (i+ jumps[i] == n-1){
            return 1+path(n-jumps[i]);
        }
        if ()
    }    

}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for (int i=0; i<n; i++){
        cin>>x;
        if(x>0 && x<8)
            jumps[i]=x;
    }
    cout<<path(n)<<endl:
    
}