#include<simplecpp>
main_program{
	int n;
	cin>>n;
	if(n<0 && (n%2)==0){
	      int a;//assuming compute implies to show that in another variable rather than printing it directly
              a=n/2;	      
	cout<<a<<endl;
	}
	if(n<0 && (n%2)!=0){ 
	cout<<n*n<<endl;
	}
	if(n>0 && (n%2)==0){
	 float b;//assuming b as float seeing the practice test case for 724
	 b=n/3.0;	 
        cout<<b<<endl;			
        }
	if(n>0 && (n%2)!=0){ 
	cout<<n*n*n<<endl;
	}
	if(n==0){ 
	repeat(2){
       cout<<"0";
	}
	}
}
