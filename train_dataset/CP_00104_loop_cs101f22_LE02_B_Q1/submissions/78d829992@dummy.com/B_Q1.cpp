#include<iostream>
using namespace std;


int main(){
    int a;
    cin>>a;

    int b = 2;
    double x = b;

    for(int i = 0;i<10 ;i++){
        x = (x + (a/x))/2;
        //cout<<x<<endl;
    }
    cout<<x;

    return 0; 
}


