#include<simplecpp>
int main(){
	int n;
	cin>>n;
	int A[n-1];
	for(int i=0; i<n-1; i++){
		A[i]=i+2;
	}

	int p=2;
	for(p=2; p<n-1; p++){
		int d=n/p;
		if(A[p-2]==0)continue;
		else{
			for(int i=2; i<d+2; i++){
				for(int j=0; j<n; j++){
					if(A[j]==i*p)A[j]=0;
				}
			}
		}
		
	}

	int a=0;
	for(int i=0; i<n-1; i++){
		if(A[i]!=0){
			cout<<A[i];
			a=a+1;
		
		if(a%5==0)cout<<endl;
		else cout<<" ";}
	}
}