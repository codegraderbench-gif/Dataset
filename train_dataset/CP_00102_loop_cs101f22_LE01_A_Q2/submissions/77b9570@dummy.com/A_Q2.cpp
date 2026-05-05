#include<iostream>
using namespace std;
int main(){
	int n,k=0,j=n,a=1;
	cin>>n;
	//to find how many digits are in 'n'
	for(int i=1;i<100;i++){
		j = j/10;
			k++;
			if(j==0){
				break;
			}
	}
	for(int l=1;l<k;l++){
		a = a*10;
	}
	if(k==1){
		cout<<"1";
	}
	if(k==3 || k==2){
	if(n%10 == n/a){
		 // if((n%100)/10 == (n/(a/10))%10){
		 // 	if((n%1000)/100 == (n/(a/100))%100){
		 // 		if((n%10000)/1000 == (n/(a/1000))%1000){
		 cout<<"1";
		 // }
		 // 	}
		 // }
	}
	else{
		cout<<"0";
	}
	}
	if(k==4 || k==5){
	if(n%10 == n/a){
		  if((n%100)/10 == (n/(a/10))%10){
		 // 	if((n%1000)/100 == (n/(a/100))%100){
		 // 		if((n%10000)/1000 == (n/(a/1000))%1000){
		 cout<<"1";
		 // }
		 // 	}
		 }
	}
	else{
		cout<<"0";
	}
	}
	if(k==6 || k==7){
	if(n%10 == n/a){
		  if((n%100)/10 == (n/(a/10))%10){
		 	if((n%1000)/100 == (n/(a/100))%100){
		 // 		if((n%10000)/1000 == (n/(a/1000))%1000){
		  cout<<"1";
		 // }
		 	}
		  }
	}
	else{
		cout<<"0";
	}
	}
	if(k==8 || k==9){
	if(n%10 == n/a){
		  if((n%100)/10 == (n/(a/10))%10){
		  	if((n%1000)/100 == (n/(a/100))%100){
		 		if((n%10000)/1000 == (n/(a/1000))%1000){
		  cout<<"1";
		      }
		 	}
		  }
	}
	else{
		cout<<"0";
	}
	}
	
	return 0;
}