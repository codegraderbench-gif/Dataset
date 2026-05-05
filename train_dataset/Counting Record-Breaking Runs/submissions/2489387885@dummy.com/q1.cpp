#include<simplecpp>
main_program{
int n;
float a=100000,recording,record=0;
cin>>n;
for(int i=1;i<=n;i++){
  cin>>recording;
if (recording<a){record=record+1;}
a=recording;
}
cout<<record;
}