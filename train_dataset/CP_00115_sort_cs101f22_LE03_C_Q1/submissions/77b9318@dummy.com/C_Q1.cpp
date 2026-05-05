#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int p;
char x[p];
char y[p];
if(p<=11){
cin.getline(x,p);
int string_compare(char* x[], char*y[]){
cin>>x;
cin>>y;
if(x<y) cout<<"1";
if(x=y) cout<<"0";
if(x>y) cout<<"-1";
}
char p,q;
void swap(char p,char q){
char temp;
temp=p;
p=q;
q=temp;
return;}
 string_compare( char* x);
 string_compare(char* y);
void string_sort(char* x[], char* y[]){
int i;
for(i=0,i<p-1,i++){
if ( int string_compare == 1 ){
if ( x[i+1]>x[i] )
swap( x[i+1],x[i] );
}
}
if( int string_compare== -1 ){
if ( x[i]>x[i+1] ){
swap(x[i],x[i+1]);
}
}
string_sort(x);
string_sort(y);
}
}
