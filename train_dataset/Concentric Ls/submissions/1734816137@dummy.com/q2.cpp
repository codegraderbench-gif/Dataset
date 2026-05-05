#include<simplecpp>
main_program{
int n;
char x,y;
cin>>n;
x='0';
y='x';
int i;
char temp;
i=1;
  repeat(n){
          repeat(i){
                  cout<<x;
          }
          if((int((n-i)/2))%2==0){
                  repeat((n-i)/2){
                          cout<<y<<x;
                          cout<<endl;
                  }}
          else{
                  repeat((n-i/2))
          {cout<<y<<x;}
                  cout<<y;
                  cout<<endl;
          }
          temp=y;
          y=x;
          x=temp;
          i=i+1;}

}

~                                                                                                                                                                                                           
~                               