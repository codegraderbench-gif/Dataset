#include<iostream>
#include<math.h>
using namespace std;

int main(){
int n;
cin>>n;

string str;
for(int i=0;i<n-1;i++){
str[i]=i+2;
}
int p=2;
while(p<sqrt(n)){
for(int i=p*p-2;i<n;i+=p){
str.erase(i,1);
}
p++;
}

for(int i=0;i<n;i+=5){
cout<<str[i]<<" "<<str[i+1]<<" "<<str[i+2]<<" "<<str[i+3]<<" "<<str[i+4]<<endl;
}


return 0;
}
