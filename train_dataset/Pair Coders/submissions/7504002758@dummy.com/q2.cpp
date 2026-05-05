#include<iostream>
using namespace std;
int main(){
    int newcode1,debugging1,optimizing1;
    int newcode2,debugging2,optimizing2;
    cin>>newcode1>>debugging1>>optimizing1;
    cin>>newcode2>>debugging2>>optimizing2;
    if(newcode1+newcode2==2){
        if(debugging1+debugging2>=1){
            if(optimizing1+optimizing2>=1){
            cout<<"compatible";
            }else{
                cout<<"not compatible";
            }
        }else{
         cout<<"not compatible";
        }
    }else{
        cout<<"not compatible";
    }

}