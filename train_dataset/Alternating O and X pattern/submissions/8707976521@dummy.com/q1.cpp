#include<iostream>
using namespace std;
int main(){
    int n;
    cin>> n;
    for(int l=0;l<n;l++){
        for(int s=0;s<l;s++){
            cout<<" ";//if double space is given then also the output looks nice
        }
        for(int p=0;p<n-l;p++){
            if(p%2==0){
                cout<<"O";
            }
            else{cout<<"X";
            }
        }
        cout<<endl;
    }
}