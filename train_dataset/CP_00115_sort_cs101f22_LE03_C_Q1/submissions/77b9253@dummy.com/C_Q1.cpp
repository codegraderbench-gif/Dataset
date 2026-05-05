#include<iostream>
using namespace std;
int string_compare(char*a, char*b){
int i=0; while(true){
if (a[i]==0 && b[i]==0) cout<<"0";break;
if (a[i]==0) cout<<" +1";break;
if (b[i]==0) cout<<" -1";break;
if (a[i]<b[i]) cout<< "+1";break;
if( b[i]<a[i]) cout<<" -1";break;
i++;
}
return 0;
}

int main(){
char a[11];char b[11];
cin>>a;
cin>>b;
string_compare(a,b);
}

