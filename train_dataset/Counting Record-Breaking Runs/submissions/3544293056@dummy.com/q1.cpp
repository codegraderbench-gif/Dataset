#include<simplecpp>

main_program{

int n;
cin>>n;
int m=1;
cout<<endl;
float x;
float prev=0;
float curr;
float d;
for(int i=1;i<=n;i++){

  cin>>x;
  curr=x;
  if((d-curr)>0){
    m++;
  }
  d=x;
  
}


cout<<m<<endl;


}