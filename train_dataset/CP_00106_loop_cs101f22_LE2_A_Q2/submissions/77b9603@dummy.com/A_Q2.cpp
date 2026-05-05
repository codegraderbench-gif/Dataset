#include <iostream>
using namespace std;
#include <cmath>

int main(){
	int n;
	cin>>n;
	int a[n-1];
	for(int i=0;i<n-1;i++){a[i]=2+i;}
	int b[n-1];
	for(int i=0;i<n-1;i++){b[i]=2;}
	for(int i=0;i<n-1;i++){
		if(b[i]!=0){b[i]=1;}
		else if(b[i]==0){continue;}
		for(int j=i+1;j<n-1;j++){if(a[j]%a[i]==0){b[j]=0;}}
	}
	int ne=1,j=0;
	for(int i=0;i<n-1;i++){
		if(b[i]==1){j++; if(j%5!=0){cout<<a[i]<<" ";} else {cout<<a[i];}}
		if(j==5*(ne)){cout<<endl;ne++;}
	}
}
