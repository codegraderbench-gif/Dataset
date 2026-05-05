#include<iostream>
using std::cin,std::cout,std::endl;
int main(){
    int n;
    cin>>n;
    int numbers[n];
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    //reverse printing
    for(int i=n;i>0;i--){
        cout<<numbers[i-1]<<' ';
    }
    cout<<endl;
    //part 2
    for(int i=0;i<n;i++){
        if(numbers[i]%2==0) cout<<numbers[i]<<' ';
        else cout<<0<<' ';
    }

}