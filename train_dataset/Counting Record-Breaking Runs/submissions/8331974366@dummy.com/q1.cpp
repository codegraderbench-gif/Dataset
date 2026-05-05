#include<simplecpp>
main_program{
  int n,count=0;
  float rec,recb=15.0;
  cin>>n;
  while(n>0){
    cin>>rec;
    if(recb>rec){
      recb=rec;
      count=count+1;
    }
    n--;
  }
  cout<<count<<endl;
}
