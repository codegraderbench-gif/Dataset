#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int jumps[n];
    int i;
    for(i = 0;i<n;i++){
        cin>>jumps[i];
    }
    int distinctpaths = 0;
    for(i = 0;i<n;i++){
        for(int j = 1; j<=jumps[i];j++){

            if(i+j<=n){
                distinctpaths++;
            }
        }
    }   
           cout<<distinctpaths;  
       }