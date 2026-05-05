#include<iostream>
#include<vector>
#include <string>
using namespace std;

int main(){
    int n; cin>>n;

    vector<int>v;

    for(int i=0;i<n; i++){
        int d; cin>>d;
        v.push_back(d);
    }

    for(int i=n-1;i>=0; i--){
        
        cout<<v[i]<<" ";
    }

    cout<<endl;
    bool order=false;
    int x=0;//to check order
    string c;

    //ascending
    for(int i=0;i<n-1;i++){
        if(v[i]<=v[i+1]){
            x++;
        }
        else{
            break;
        }
    }
    if(!order && x==n-1){
        order=true;
        c="A";
    }
    else{
        x=0;
    }

    //decending
    for(int i=0;i<n-1;i++){
        if(v[i]>=v[i+1]){
            x++;
        }
        else{
            break;
        }
    }
    if(!order &&x==n-1){
        order=true;
        c="D";
    }
    else{
        x=0;
    }

    //both
    for(int i=0;i<n-1;i++){
        if(v[i]==v[i+1]){
            x++;
        }
        else{
            break;
        }
    }
    if(!order &&x==n-1){
        order=true;
        c="B";
    }
    else{
        x=0;
    }
    cout<<c;

    if(!order){
        cout<<"N"<<endl;
    }

    return 0;

}