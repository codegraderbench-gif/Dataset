#include<iostream>
using namespace std;
int main(){
    int c1,c2,sum,s,r,count=0;
    cin>>c1>>c2;
    sum = c1+c2;
    s=sum;
    while(s>0){
        r= s%10;
        count+=1;
        s = s/10;
    }
    if(r==1&& count ==4 || r==3&& count ==4 || r==4 && count ==4){
        cout<<"2159"<<sum;
    }
    else if(r==5&& count ==4 || r==7&& count ==4 || r==8 && count ==4){
        cout<<"2576"<<sum;
    }
    else {
        cout<<"invalid";
    }
    return 0;
}