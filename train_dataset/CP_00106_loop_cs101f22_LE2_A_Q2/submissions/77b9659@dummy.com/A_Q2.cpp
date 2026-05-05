#include<iostream>
using namespace std;

int main(){
int n;
cin>>n;
int a[n-1];
for (int i=0;i<n-1;i++){
	a[i]=i+2;
}
for(int p=2;p<=n;p++){
	for(int y=2;p*y<=n;y++){
		for(int i=0;i<n-1;i++){
			if(a[i]==p*y)a[i]=0;//marking non prime as 0
			else a[i]=a[i];
		}
	}
}
int counter=0;
for(int i=0;i<n-1;i++){
	if(a[i]!=0){
		cout<<a[i]<<" ";
		counter++;
		if (counter==5){cout<<endl;counter=0;}
	}
}

}
