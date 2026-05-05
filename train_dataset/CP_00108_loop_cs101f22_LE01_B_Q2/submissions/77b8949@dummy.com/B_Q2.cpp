#include<iostream>
using namespace std;
int main(){
int n,m=0;
cin >> n;
float val1=n;
int val2=n,dig=0,temp;
do { dig+=1;
     val1=val1/10;}while(val1>=1);
for (int i=1;i<=dig;i++){
 temp=val2%10;
 if (temp!=0){
            for(int j=1;j<=(dig-i);j++){temp=temp*10;}
            m=m+temp;}
 val2=int(val2/10);
 }
cout << m;





}
