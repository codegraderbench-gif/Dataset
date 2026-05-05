#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int a[n-1];
	for(int i=0;i<n-1;i++){a[i]=i+2;};
		for(int i=0;i<n-1;i++){
			int p=a[i];
			int k=0;
			if(p!=0) {k=n/p;};
			for(int j=1; j<k;j++){a[i+p*j]=0;}
		}

int x=5;

		for(int i=0;i<n-1;i++){
			
			if( a[i]==0){continue;}
			else{x++;cout<<a[i]<<" ";
			while (x%5==0){cout<<endl;break;}}};




}