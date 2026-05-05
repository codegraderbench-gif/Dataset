#include<simplecpp>
int main(){
//char r,s,p;
//r=rock, s=scissors, p=paper;
char a,b;
cin>>a>>b;
if(a=='s' && b=='r' )
cout<<"2";
else if (a=='p' && b=='s')
cout<<"2"; 
else if(a=='r' && b=='p')
cout<<"2";
else if(a=='r' && b=='s') 
cout<<"1";

else if( a=='p' && b=='r')
cout<<"1";
 
else if( a=='s' && b=='p')

cout<<"1";
if(a==b)
cout<<"T";
}
