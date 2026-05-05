#include<simplecpp>
main_program{
	int n;
	cin>>n;
for(int i=0;i<n;i=i+1){ if(i%2==0){repeat(i){cout<<"o";}}
	                else {repeat(i+1){cout<<"x";}}
	            if(n%2!=0){    repeat((n-i-1)/2){cout<<"ox";}
			 cout<<"o";}
		     else { repeat((n-i)/2){cout<<"ox";}}
                         cout<<endl;}}
				
