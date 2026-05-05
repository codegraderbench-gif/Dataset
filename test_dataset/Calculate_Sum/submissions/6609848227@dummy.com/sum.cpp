#include<iostream>
#include<vector>
using std::cout;
using std::cin;
using std::endl;
int main(){
    std::vector<int> vec(100,0);
    int a;
    int x;
    int k=0;
    cin>>a;
    for(int i=0;i<a;i++){
        int b;
        cin>>b;
        vec[i]=b;
    }
    cin>>x;
    for(int i=1;i<=a;i++){
        if(vec[a-i]!=0)cout<<vec[a-i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<a;i++){
    
        if(vec[i]>x)k=k+vec[i];
    }
    cout<<k;
    
}
