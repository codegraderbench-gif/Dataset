#include<iostream>
using namespace std;
int main(){
        int n;
        cin>>n;
        for(int i=2;i<=n;i++){
            if(n%i==0){
                bool flag = false;
                for(int r=2;r<i-1;r++){
                    if(i%r==0){flag=true;}}
                
                if(flag==false){cout<<i<<endl;}}
        }
}