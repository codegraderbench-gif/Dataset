#include<simplecpp>
main_program{
int N,d;
cin>>N>>d;
int sunday=8-d;
cout<<"Month 1: ";
while(sunday<=31){
  cout<<sunday<<" ";
  sunday+=7;
}
cout<<endl;
sunday=sunday-24;
int i;
if(N%4==0 || (N%4==0 && N%100==0)){
  i=29;
}
else{
  i=28;
}
cout<<"Month 2: ";
while(sunday<=i){
  cout<<sunday<<" ";
  sunday+=7;
}
cout<<endl;
sunday=sunday+7-i;
int m=31;
int mth=3;
repeat(5){
  cout<<"Month "<<mth<<": ";
  while(sunday<=m){
    cout<<sunday<<" ";
    sunday+=7;
  }
  cout<<endl;
  sunday=sunday+7-m;
  mth+=1;
  if(m==31){
  m=30;
  }
  else{
  m=31;
  }
}
m=31;
repeat(5){
  cout<<"Month "<<mth<<": ";
  while(sunday<=m){
    cout<<sunday<<" ";
    sunday+=7;
  }
  cout<<endl;
  sunday=sunday+7-m;
  mth+=1;
  if(m==31){
  m=30;
  }
  else{
  m=31;
  }
}
}
