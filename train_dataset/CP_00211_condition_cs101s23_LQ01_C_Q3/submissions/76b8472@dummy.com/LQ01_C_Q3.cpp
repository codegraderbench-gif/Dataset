#include <simplecpp>
main_program{
int n;
cin>>n;
bool l=n>0;
bool k= (n%2==0);
if (n==0){

cout<<0<<0;
}
else{
 if(l && k){
   float f=n*1.0/3;
   cout<<f;

} 
 if (!l &&k){
   float f=n/2;
   cout<<f;

}
 if(l&&!k){
   int f=n*n*n;
   cout<<f;
 
 } 
 if(!l && !k){
   int f= n*n;
   cout<<f;
 
 }

}
}
