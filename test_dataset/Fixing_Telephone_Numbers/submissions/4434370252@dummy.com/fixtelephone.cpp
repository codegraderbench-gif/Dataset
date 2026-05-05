#include<iostream>
using namespace std;

int main(){
    int m,n;
    cin>>m>>n;
    
    if(m>=0 && m<=9999 & n>=0 && n<=9999 ){
       cout<<"2159"<<m+n;
    }
    if(m+n > 8 ){
        cout<<""<<endl;
    }



return 0;

}