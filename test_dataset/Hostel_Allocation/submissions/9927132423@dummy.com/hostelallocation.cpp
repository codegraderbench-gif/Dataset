#include<iostream>
using namespace std;
int main(){
    char G;
    char P;
    cin>>G>>P;
    if(G=='F'){
        if(P=='B'){
            cout<<"H1"<<endl;
        }else if(P=='M'){
            cout<<"H2"<<endl;
        }
    }else if(G=='M'){
        if(P=='B'){
            int i;
                cin>>i;
                if(i==1||i==2){
                    cout<<"H3"<<endl;
                }else if(i==3||i==4){
                    cout<<"H4"<<endl;
                }
            
        }else if(P=='M'){
            cout<<"H5"<<endl;
        }
    }
    return 0;
}