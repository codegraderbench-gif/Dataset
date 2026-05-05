#include<simplecpp>
main_program{

int  n; cin>>n;
          if(n>=-1000 && n<=1000){
	if(n<0 && n%2==0){cout<<n/2<<endl;}

	if(n<0 && n%2!=0){cout<<n*n<<endl;}
	
	if(n>0 && n%2==0){cout<<n/3.0<<endl;}

	if(n>0 && n%2!=0){cout<<n*n*n<<endl;}

	if(n==0){cout<<"00"<<endl;}
	  }
}

