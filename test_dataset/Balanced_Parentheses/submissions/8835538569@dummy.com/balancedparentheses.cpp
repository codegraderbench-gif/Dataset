#include<iostream>
using namespace std;
int main(){
    int n,openCount,closedCount;
    cin>>n;
    bool isValid=true;
    for(int i=n;i>0;i--){
        char inp;
        cin>>inp;
        if(inp=='('){
            openCount+=1;
        }else{
            closedCount+=1;
        }
        if(isValid){
            if(closedCount>openCount){
                isValid=false;
                continue;
            }
        }


    }
    //loop ends,check validity condition 2
    if(closedCount!=openCount){
        isValid=false;
    }
    if(isValid){
        cout<<"VALID 0";
    }else{
        cout<<"INVALID "<<(openCount-closedCount);
    }


}