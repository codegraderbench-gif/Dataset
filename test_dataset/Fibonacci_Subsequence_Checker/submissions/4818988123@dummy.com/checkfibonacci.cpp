#include<simplecpp>
main_program{
    int n,p,q,r,t,l,a;
    bool x=true;
    cin>>n;
    p=0;q=1;t=0;l=1,r=1;
    for(int i=0;i<n;i++){
          cin>>a;
          
         if(x==false) break;
          else if(a==t){x=true;t=-1;}
          else if(a==l){x=true;l=-1;}
          else if(a==r){x=true;p=r;
                r=r+q;
                q=p;}
          else if(a<r){x=false; break;}
          else if(a>r){while(true){
                p=r;
                r=r+q;
                q=p;
                if(a==r){x=true;break;}
                else if(a<r){x=false;break;}
          }}
          else if(a<r){x=false; break;}
          else if(x==false) break;

    }

if(x==true)cout<<"true";
else cout<<"false";

}