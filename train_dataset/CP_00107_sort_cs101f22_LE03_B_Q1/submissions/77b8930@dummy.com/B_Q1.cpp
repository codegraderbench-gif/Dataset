#include <iostream>
using namespace std;
void myswap(char *x, char *y){
	char z[100];
	for(int i=0;i<100;i++){
		z[i]=x[i];
	}
	for(int i=0;i<100;i++){
		x[i]=y[i];
	}
	for(int i=0;i<100;i++){
		y[i]=z[i];
	}
}
int strcomp(char *x, char *y){
	int i=0;
	while(true){
		if(x[i]==0 && y[i]==0) return 0;
		if (x[i]==0) return 1;
		if (y[i]==0) return -1;
		if (x[i]<y[i]) return 1;
		if (x[i]>y[i]) return -1;
		i++;
	}
}
void insertionsort(char a[100][100], int n, int &count1, int &count2){
	for(int i=1;i<n;i++){
		for(int j=i; j>0;j--){
			count1++;
			if (strcomp(a[j],a[j-1])==1) {myswap(a[j],a[j-1]); count2++;}
			else break;
		}
	}
}
void inputstrings( char a[100][100], int n){
	for (int i=0;i<n;i++){
		cin>>a[i];
	}
}
void outstrings( char a[100][100], int n){
	for (int i=n-1;i>=0;i--){
		cout<<a[i]<<endl;
	}
}
int main(){
	int n;
	cin>>n;
	char a[100][100];
	int count1=0;
	int count2=0;
	inputstrings(a,n);
	insertionsort(a,n,count1,count2);
	outstrings(a,n);
	cout<<count1<<endl<<count2;
}

