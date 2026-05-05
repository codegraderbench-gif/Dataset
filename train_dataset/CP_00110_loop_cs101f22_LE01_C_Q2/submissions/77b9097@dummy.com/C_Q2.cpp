#include <iostream>
using namespace std;


int main(){
int n,i;
cin>>n;
if(n>=2){
for (int a=2;a<=n;a++){
for ( i=2;i<=a;i++){
if(a%i==0&&i!=a)break;
else if(a%i==0&&i==a)break;
else continue;
}
if(a%i==0&&i==a){
if(n%a==0){
cout<<a<<endl;
}

}
else if(a%i==0&&i!=a){continue;}


}


}

else cout<<1;
}
