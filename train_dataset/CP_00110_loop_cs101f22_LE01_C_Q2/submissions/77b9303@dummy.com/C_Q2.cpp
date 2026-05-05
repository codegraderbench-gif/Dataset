#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int p=n;
int k=3;
if((n%2)==0){
    cout<<"2"<<endl;
    while((p%2)==0){
         p=p/2;
         
    }
}
else if((p%3)==0){
    cout<<"3"<<endl;
    while((p%3)==0){
         p=p/3;  
   }
}
else{
while(p!=0){
k=k+2;
if((p%k)==0){
    cout<<k<<endl;
    while((p%k)==0){
         p=p/k;  
   }
}
}


}





}
