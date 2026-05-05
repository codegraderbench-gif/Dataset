#include<iostream>
using namespace std;
int main(){
	int y,d,a=0,m,x;
	cin>>y>>d;
	if(y%100==0){
		if(y%400==0){
			a=1;
		}
		else{a=2;}
	}
	else if(y%4==0){
		a=1;
	}
	else{
		a=2;
	}
	for(int i=1;i>1;i++){
	        x=1;
		m=i;
		while(d!=7){
			d=d+1;
			x=x+1;
		}
		if(m==2){
			if(a==1){
				cout<<"Month"<<i;
		         for(int a=0;a<5;a++){
			cout<<x;
			x=x+7;
			}
			d=29-x;
			}
			else{
			for(int a=0;a<5 ;a++){
                        cout<<x;
                        x=x+7;
			}
                        d=28-x;
			}
		}
		if(m==1|| m==3 || m==5 ||m==7 || m==8 || m==10 || m==12){
			cout<<"Month"<<i;
                        for(int a=0;a<5 ;a++){
                        cout<<x;
                        x=x+7;
			}
                        d=31-x;
		}
		else{
			cout<<"Month"<<i;
                        for(int a=0;a<5 ;a++){
                        cout<<x;
                        x=x+7;
			}
                        d=30-x;
		
		}
	}
}
		
			


		       

	
