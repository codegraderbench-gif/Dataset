#include<simplecpp>
main_program{
  int n;
  cin>>n;
  int x,sum=0, k=n;

  for(int i=0;i<n;i++){	  
      repeat(n-k+1){
       int b=1;
       sum=sum+b;
       b=b+1;
       x=sum;
       }
      repeat(k){	     
       int r=n-k+1;	     
       if(x<=9){
       cout<<"0"<<x<<" ";
       }
       else{
       cout<<x<<" ";
       }
       x=x+r;
       r=r+1;
     }
     cout<<endl;
     k=k-1;
  }








}
