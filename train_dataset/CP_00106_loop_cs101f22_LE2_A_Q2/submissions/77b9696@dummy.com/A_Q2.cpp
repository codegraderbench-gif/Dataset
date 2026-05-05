#include<iostream>

using namespace std;

void prime_number(int n){
	int a[n-1];
	for(int i=2;i<=n;i++){
		a[i-2]=i;
	}
	int p=a[0];
	
	int k;
	for(int i=1;i<=n-1;i++){
		k=2;
		while(p*k<=n){
			a[(p*k)-2]=0;   //replacing unmarked numbers with 0
			k++;
		}
		for(int j=i;j<=n-1;j++){
			if(a[j]!=0){
				p=a[j];
				break;
			}
		}
	}
	int c=0;
	
	for(int i=0;i<n-1;i++){
		if(a[i]!=0){
			if(c%5!=0 || c==0){
				cout<<a[i]<<" ";
				c++;
			}
			else if(c%5==0){
				cout<<endl;
				cout<<a[i]<<" ";
				c++;
			}
		}
	}
	
		
	
}

int main(){
	int n;
	cin>>n;
	prime_number(n);
	
}

