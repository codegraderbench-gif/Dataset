#include<simplecpp>
   void telephone(int n)
   {
    int f=n/1000;
    if((f==1)||(f==3)||(f==4))
     {
      cout<<2159<<n;
     }
    else if((f==5)||(f==7)||(f==8))
     {
        cout<<2576<<n;
     }
    else
     {
        cout<<"invalid";
     }
    return;
   }
main_program
 {
    int n1,n2;
    cin>>n1>>n2;
    int n3=n1+n2;
    telephone(n3);
 }