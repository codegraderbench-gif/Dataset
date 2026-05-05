#include<iostream>
using namespace std;
int main(){
int n;
int count=0;
cin>>n;
for(int j=2;j<=n;j++){
int a=0;
for(int i=2;i<j;i++){
if(j%i==0){
a=1;
break;

}
}
if(a==0){
cout<<j<<" ";
count++;

}
if(count==5){
cout<<endl;
}

}
return 0;
}
