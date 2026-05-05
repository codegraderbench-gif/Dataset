#include<iostream>
using namespace std;
int main(){
    char c1,c2,c3,c4;
    cin>>c1>>c2>>c3>>c4;
    bool flag=true;
    char c;
    cin>>c;
    if(c==c1 ||(int)c-(int)c1==32 || (int)c-(int)c1==-32){
        flag=true;
    }
    else{
        flag=false;
    }
    for(cin>>c;c!='\n';cin>>c)

    cin>>c;
    if(c==c2 || (int)c-(int)c2==32 || (int)c-(int)c2==-32){
        flag=true;
    }
    else{
        flag=false;
    }
    for(cin>>c;c!='\n';cin>>c)

    cin>>c;
    if(c==c3 || (int)c-(int)c3==32  || (int)c-(int)c3==-32){
        flag=true;
    }
    else{
        flag=false;
    }
    for(cin>>c;c!='\n';cin>>c)

    cin>>c;
    if(c==c4 || (int)c-(int)c4==32 || (int)c-(int)c4==-32){
        flag=true;
    }
    else{
        flag=false;
    }
    for(cin>>c;c!='\n';cin>>c)
    
    if(cin>>c){
        flag=false;
    }

    if(flag==true){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }

}