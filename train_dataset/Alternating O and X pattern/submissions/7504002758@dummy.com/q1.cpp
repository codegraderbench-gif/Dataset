#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<"O";
        int a=n-i;
        int b=a/2;
        if(a%2==0){
            cout<<"X";
            for(int j=0;j<b-1;j++){
                cout<<"OX";
            }
        }else{
            for(int j=0;j<b;j++){
                cout<<"XO";
            }
        }

       cout<<endl;
}
}