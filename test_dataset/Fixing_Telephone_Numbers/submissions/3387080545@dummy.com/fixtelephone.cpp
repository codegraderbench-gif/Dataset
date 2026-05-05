#include<simplecpp>

main_program
{int n1,n2;
cin>>n1;
cin>>n2;
int sum;
sum=n1+n2;

if((((sum%10)%10)%10)==0||(((sum%10)%10)%10)==2||(((sum%10)%10)%10)==6||(((sum%10)%10)%10)==9)cout<<"invalid"<<endl;
else if((((sum%10)%10)%10)==1||(((sum%10)%10)%10)==3||(((sum%10)%10)%10)==4)cout<<"2159"<<sum<<endl;
else if((((sum%10)%10)%10)==5||(((sum%10)%10)%10)==7||(((sum%10)%10)%10)==8)cout<<"2576"<<sum<<endl;
}