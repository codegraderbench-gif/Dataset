#include<iostream>
#include<vector>

using namespace std;

void displayrev(vector<int> v,int n){
    for(int i =n-1;i>=0;i--){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int vxsum(vector<int> v,int n,int x){
    int sum=0;
    for(int i=0;i<n;i++){
        if(v[i]>x)
        sum+=v[i];
    }
    return sum;
}

int main(){
    int n,x;
    cin>>n;
    vector<int> v1(n);
    for(int i=0;i<n;++i){
        cin>>v1[i];
    }
    cin>>x;


    displayrev(v1,n);
    int s=vxsum(v1,n,x);
    cout<<s;

    
}