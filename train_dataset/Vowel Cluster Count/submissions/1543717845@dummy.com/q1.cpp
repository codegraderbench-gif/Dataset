#include<simplecpp> 
main_program{
 int n,m,out=0;
 cin>>n;
 m=n-1;
 char PL;
 cin>>PL;
 while(m--){
  char L;
  cin>>L;
  if((L=='a'||L=='e'||L=='i'||L=='o'||L=='u')&&(PL!='a'&&PL!='e'&&PL!='i'&&PL!='o'&&PL!='u')) out=out+1;
  else ;
  PL=L;
 }
cout<<out<<endl;
}