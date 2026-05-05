#include<iostream>
using namespace std;

int main(){
int n;
cin>>n;
int A[n];
int j=2;
for(j;j<=n;j++){
	A[j-2]=j;
	cout<<A[j-2];
}
cout <<endl;

int B[n];
int k=2;
for(k;k<=n-1;k++){
	int x=A[k];
	if (x==2)B[0]=x;
	else if(x==3)B[1]=x;
	else{
		for(int a=2;a<=x-1;a++){
			if (x%a==0){B[k]=0;break;}
		else B[k]=x;}
	}
}
int r=0;
for (r;r<n;r++){
	cout <<B[j];
}
}
