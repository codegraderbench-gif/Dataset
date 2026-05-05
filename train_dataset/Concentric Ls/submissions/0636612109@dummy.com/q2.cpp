#include<simplecpp>
main_program{
             int n;
             cin>>n;
             if(n%2==0){
                int i=1;
             repeat(n/2){
                         repeat((2*i)-2){cout<<"o";}repeat(((n+2)-(2*i))/2){cout<<"o"<<"x";}
                         cout<<endl;
                         repeat(2*i){cout<<"x";}repeat((n-(2*i))/2){cout<<"o"<<"x";}
                         cout<<endl;
                         i++;}
             }
             else{
                 int i=1;
                 repeat((n-1)/2){cout<<"o"<<"x";}
                 cout<<"o"<<endl;
                 repeat((n-1)/2){
                         repeat((2*i)-1){cout<<"x";}repeat(((n+1)-(2*i))/2){cout<<"x"<<"o";}
                        cout<<endl;
                        repeat((2*i)-1){cout<<"o";}repeat(((n+1)-(2*i))/2){cout<<"x"<<"o";}
                         cout<<endl;
                         i++;  
                 }
             }
             
}