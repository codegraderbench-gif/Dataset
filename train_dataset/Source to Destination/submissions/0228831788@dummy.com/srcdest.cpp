#include<iostream>
using namespace std;
int tp(int n, int jumps[], int p){
    
    int path=0;
    int i=p;
for(int k=jumps[i];k>0;k--){
    i=i+k;
    if(i==n){path++;}
    else {tp((n-i), jumps,i);}
}

}



int main(){
    int n;
    cin>> n;
    int jumps[n];
    int p=0;
    for(int i=0; i<n; i++){
        cin>> jumps[i];
    }
    cout<< tp(n,jumps,p);


}