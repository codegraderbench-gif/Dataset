#include<iostream>
using namespace std;

int main(){
	int n;cin>>n;
	if(n==2) cout<<2;return 0 ;
	int arr[n-1];
	for(int i=0;i<=n-2;i++) arr[i]=i+2;
	int comp[500];int size=0;int k=0;
	while(true){
		int p=arr[k];
		for(int i=2;i<=n;i++){
			if(i*p<=n){comp[size++]=i*p;}
			else break;
		}
		for(int j=++k;j<=n-2;j++){
			bool r= true;
			for(int a=0;a<size;a++){
				if(arr[j]==comp[a]){r=false;}
			}
			if(r==true){k=j;break;}
		}
		if(k==n-2) break;
	}
	int line=0;
	for(int i=0;i<=n-2;i++){
		bool b = true;
		int j=0;
		for(j;j<size;j++){
			if(arr[i]==comp[j]){b=false;}
		}
		if(b==true){line++;cout<<arr[i];
			if((line%5)!=0){cout<<" ";}
		}
		if(line>=5&&(line%5)==0) cout<<'\n'; 
	}
}
