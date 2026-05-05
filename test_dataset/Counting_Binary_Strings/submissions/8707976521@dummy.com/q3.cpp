#include<iostream>
using namespace std;

int count(int a,int b){
    if(a<b) return 0;
    else if(a==0 || b==0) return 0;
    else if(a==1 && b==1) return 1;
    else if(a==2 && b==1) return 2;
    else {
        int x=count(a-1,b)+count(a-2,b-1);
        return x;}
}
int main(){
    int a,b;
    cin>>a>>b;
    int v=count(a,b);
    cout<<v;
}