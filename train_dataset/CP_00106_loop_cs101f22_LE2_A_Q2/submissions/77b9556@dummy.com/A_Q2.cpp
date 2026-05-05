#include<simplecpp>

int main(){
	int n;
	cin>>n;
	int a[n-1];
	int m=2;
	for(int i=0;i<n-1;i++){
		a[i]=m;
		m++;
	}
	cout<<endl;
	int z=2;
	for(z=2;z<n-1;z++){	
	for(int i=0;i<n-1;i++){

		for(int j=2;j<n-1;j++){
		if (a[i+1]==j*z){
		 	a[i+1]=1;}
		}
		
	}
	}
	for(int i=0;i<n-1;i++){
		if(a[i+1]!=1) {z=a[i+1] ;
		break;
		}
	}
	int counter=1;
	for(int i=0;i<n-1;i++){
		
		if (a[i]!=1) {
		cout<<a[i]<<" ";
		counter++;
	}
	if(counter%5==1){cout<<endl;}
	
	
}	
}
