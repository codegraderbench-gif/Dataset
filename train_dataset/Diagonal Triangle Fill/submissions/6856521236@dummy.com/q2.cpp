#include<simplecpp>
   main_program{
     int a=0,temp,i,j,n;
     cin>>n;
     for(i=1;i<n;i++){a=a+1;
     temp=a;
         for(j=0;j<n;j++){
         a=a+j;
         cout<<a <<" ";
            }
    a=temp;
cout<<endl;
     }

   }