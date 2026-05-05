#include <iostream>
using namespace std;

int main(){
    int n;
    //Input for size of array
    cin>>n;
    int num[n];
    //Take input for array
    for(int i=0; i<n;i++){
        cin>>num[i];
    }
    //reverse array
    for(int x=0;x<n/2; x++){
        swap(num[x],num[n-x-1]);
    }
    //print rev array
    for(int m=0; m<n; m++){
        cout<<num[m]<<" ";
    }

    //Assigning character
    bool asc=true;
    bool dec=true;
    bool con=true;
    //check const
    if(num[0]=num[n-1]){
        for(int t=0;t<n-1;t++){
            if(num[t]!=num[t+1]){
                con=false;
                break;
                }
        }
    }
    //Check increasing
    if(num[0]<num[n-1]){
        for(int r=0;r<n-1;r++){
            if(num[r]>=num[r+1]){
                asc=false;
                break;
                }
        }
    }
    //check decr
    if(num[0]>num[n-1]){
        for(int p=0;p<n-1;p++){
           if(num[p]>=num[p+1]){
                dec=false;
                break;
                }
        }
    }
    if(con==true){
        cout<<"B";
    }
    else if(asc==true){
        cout<<"A";
    }
    else if(dec==true){
        cout<<"D";
    }
    else {
        cout<<"N";
    }
}