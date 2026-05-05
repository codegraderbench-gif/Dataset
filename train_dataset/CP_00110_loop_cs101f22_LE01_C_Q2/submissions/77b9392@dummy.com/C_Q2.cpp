#include<iostream>
using namespace std;
int main(){

int n;
cin>>n;
for(int i=2;i<7;i++){
if(n%i==0){
cout<<i;
while((n%i)!=0){
n=n/i;
}
i++;
}

}
return 0;
}
