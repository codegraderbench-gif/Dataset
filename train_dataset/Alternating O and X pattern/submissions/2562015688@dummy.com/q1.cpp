#include<simplecpp>
 main_program{
    int n;
    cin>>n;
    int a=1;
if(n%2==0){
        int a=1,m,x,s=0;
        m=n;
        x=n;
        repeat(n){
    while(a%2==1&&a<=n){
        repeat(s){cout<<" ";}
        repeat(m/2){cout<<"OX";}
        cout<<endl;
         s=s+1;
        m=m-2;
        a=a+1;
       
            }
    while(a%2==0&&a<=n){
        repeat(s){cout<<" ";}
        repeat((x/2)-1){cout<<"OX";}
        cout<<"O"<<endl;
        s=s+1;
        x=x-2;
        a=a+1;
        
            }
        }
        }
else{
    int a=1,m,x,s=0;
        m=n;
        x=n;
        repeat(n){
    while(a%2==0&&a<=n){
        repeat(s){cout<<" ";}
        repeat((m)/2){cout<<"OX";}
        cout<<endl;
         s=s+1;
        m=m-2;
        a=a+1;
       
            }
    while(a%2==1&&a<=n){
        repeat(s){cout<<" ";}
        repeat((x/2)){cout<<"OX";}
        cout<<"O"<<endl;
        s=s+1;
        x=x-2;
        a=a+1;
        
            }
        }
        }

        }
    
 