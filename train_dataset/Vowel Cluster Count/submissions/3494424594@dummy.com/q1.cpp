#include<simplecpp>
 main_program{

         double n,b,count=0;
         char a,temp;
         cin>>n;
         cin>>a;
         b=1;
    while(b<n){

            temp=a;
            cin>>a;
           if((temp=='a'||temp=='e'||temp=='i'||temp=='o'||temp=='u')&&a!='a'&&a!='e'&&a!='i'&&a!='o'&&a!='u')count=count+1;
   b=b+1;
    }
    cout<<count<<endl;
 }


