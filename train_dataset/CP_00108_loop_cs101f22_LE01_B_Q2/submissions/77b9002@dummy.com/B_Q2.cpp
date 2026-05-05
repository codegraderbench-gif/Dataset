#include<iostream>
using namespace std;
int main(){
	int n,y,x,r;
	 cin>>n;
	x=1;
	y=0;
	 while(x!=0&&n>0){
		    	 r=n%10;
		     	x=n/10;
		     	y=y*10+r;
		     	n=x;
		    	}
           	cout<<y;
	}

