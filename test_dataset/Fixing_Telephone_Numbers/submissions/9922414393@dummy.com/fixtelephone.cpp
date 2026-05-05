#include<simplecpp>
main_program {
    int m,n;
    cin>>n>>m;
    int sum=m+n;
    if (1000<=sum && sum<=1999 || 3000<=sum && sum<=4999){
      cout<<2159<<sum;
    }
    else if (5000<=sum && sum<=5999 || 7000<=sum && sum<=8999){
      cout<<2576<<sum;
    }
    else 
       cout<<"invalid";
    
}