#include<iostream>
#include<cmath>
using namespace std;

int main(){
	int start;
	int end;
	int a;
	int b;
	int c;
	int sum ;
	cin>>start;
	cin>>end;
	int j1=start;
	int k1=start;
	for(int i=start;i<=end;i++){
		for(int j =j1;j<=end;j++){
			for(int k=k1;k<=end;k++){
				a=i*i;
				b=j*j;
				c=k*k;
			
				sum=a+b;
				if((b>a)&&(c>b)&&(c==sum)){
					cout<<i<<" "<<j<<" "<<k<<endl;
					j1=j;
					k1=k;
					}
					}
					}
					}
}
				

				
		
	

		
