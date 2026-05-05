#include<iostream>
using namespace std;

int main(){
    const int max=1000;
    int nums[max];
    int n;
    bool a1=true;
    bool a2=true;
    bool a3=true;
    cin>>n;
    for(int i=0; i<n; ++i){
        cin>> nums[i];
    }
    for(int i=(n-1) ; i>=0; --i){
        cout<< nums[i]<<" ";
    }
    cout<<endl;

    for (int i=0; i< (n-1); ++i){
        if(!((nums[i]<nums[i+1]) &&(nums[i]==nums[i+1]))){
            bool a1=false;
        }
        else if(!((nums[i]>nums[i+1]) &&(nums[i]==nums[i+1]))){
            bool a2=false;
        }
        else if(!(nums[i]==nums[i+1])){
            bool a3=false;
        }
    }
    if (a1){
        cout<<"A"<<endl;
    }
    else if(a2){
        cout<<"D"<<endl;
    }
    else if(a3){
        cout<<"B"<<endl;
    }
    else{
        cout<<"N"<<endl;
    }
}
