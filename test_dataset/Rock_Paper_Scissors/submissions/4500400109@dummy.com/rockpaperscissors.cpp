#include<iostream>
using namespace std;
int main(){
    char c;
    char p1;
    char p2;
    cin>>p1>>p2;
        if(p1=='r'&&p2=='r' || p1=='s'&& p2=='s' || p1=='p' && p2=='p'){
    cout<<"T";
    }
       else if(p1=='r'|| p1=='p'  && p2=='p' || p2=='r'){
            if(p1=='r' && p2=='p'){
                cout<<"2"<<endl;
            }
            else 
            cout<<"1";
        }
        else if(p1=='r' || p1=='s' && p2=='s' ||p2=='r'){
            if(p1=='r' && p2=='s')
            cout<<"1"<<endl;
            else
            cout<<"2"<<endl;
        }
        else if(p1=='p'|| p1=='s' && p2=='s' || p2=='p'){
             if(p1=='p'&& p2=='s'){
                cout<<"2"<<endl;
             }
             else 
             cout<<"1"<<endl;
    }
}