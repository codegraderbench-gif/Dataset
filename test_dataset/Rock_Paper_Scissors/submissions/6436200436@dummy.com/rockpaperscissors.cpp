#include<iostream>
using namespace std;
int main(){
    char ch1;
    char ch2;
    cin>>ch1;
    cin>>ch2;
    if(ch1=='s'&&ch2=='p')
    cout<<"1";
   else if(ch1=='r'&&ch2=='p')
    cout<<"2";
    else if(ch1=='r'&& ch2=='s')
    cout<<"1";
    else if(ch1=='p'||'r'||'s'&&ch2=='p'||'r'||'s')
    cout<<"T";
    return 0;
}
