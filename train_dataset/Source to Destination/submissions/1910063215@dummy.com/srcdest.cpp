#include<iostream>
using namespace std;
int n,sum=0;

struct Memo{};

void func(int i,int jumps[]){
    int steps=n-i;
    int k=0;
    int b=i+1;
    int c=i+jumps[i];
    if(i<n){
        func(i+1,jumps);
        k++;
    }
    if(i+b<=n&&i<n){
        for(int j=b;j<=c&&j!=1&&(i+j)<=n;j++){
            
        func(i+j,jumps);
        k++;
    }
    }
    sum=sum+k;

}

int main(){
    cin>>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    func(0,jumps);
    cout<<sum;
    return 0;
}
