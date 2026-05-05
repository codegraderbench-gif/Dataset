#include<simplecpp>
main_program{
   int num1, num2,ans;
   char a;// a will be space
   cin>>num1>>a>>num2;
   int sum=num1+num2;

      if(num1>=0 && num1<=9999 && num2>=0 && num2<=9999 && sum>=0 && sum<=9999){
       int x=sum/1000;
        if(x!=0){
            if(x==1 || x==3 || x==4) {
                ans=2159;}
            
            else if(x==5 || x==7 || x==8){
                ans=2576;}
           cout<<ans<<sum; 
        }
         cout<<"invalid";
      }
     
    }