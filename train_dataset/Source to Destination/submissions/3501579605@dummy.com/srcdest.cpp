#include<iostream>
using namespace std;
int steps(int i, int n, int jumps[]){
    if(i==n) return 1;
    if(i>n) return 0;

    int c=0;

    for(int j=1; j<=jumps[i]; j++){
        c+= steps(i+j,n, jumps);
    }
    return c;
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for(int i=0; i<n; i++){
        cin>>jumps[i];
    }
    cout<<steps(0,n, jumps);
    

}