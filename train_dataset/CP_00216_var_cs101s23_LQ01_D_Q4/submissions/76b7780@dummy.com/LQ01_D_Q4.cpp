#include<iostream>
using namespace std;
int main(){
	int y,d;
	cin>>y>>d;
	if(y%100==0)
	{
		if(y%400==0)//leap year
		{
		}
		else//not leap
		{
		}
	}
	else if(y%4==0)//leap year
	{
		if(d==1)
		{
			for(int i=1;i<=12;i++){
				int k=d+6;
				cout<<"Month"<<" "<<i<<":"<<" ";
				switch(i){
					case 1:while(k<=31){
						      cout<<k;
						     k=k+7;}
					      break; 
				        case 2:while(k<=60){
						       cout<<k-31<<" ";
						       k=k+7;}
					       break;
					case 3:while(k<=91){
						       cout<<k-60<<" ";
						       k=k+7;}
					       break;
					case 4:while(k<=121){
						       cout<<k-91<<" ";
						       k+=7;}
					       break;
					case 5:while(k<=152){
						       cout<<k-121<<" ";
						       k+=7;}
					       break;
					case 6:while(k<=182){
						       cout<<k-152<<" ";
						       k+=7;}
					       break;
					case 7:while(k<=213){
						       cout<<k-182<<" ";
						       k+=7;}
					       break;
					case 8:while(k<=244){
						       cout<<k-213<<" ";
						       k+=7;}
					       break;
					case 9:while(k<=274){
						       cout<<k-244<<" ";
						       k+=7;}
					       break;
					case 10:while(k<=305){
							cout<<k-274<<" ";
							k+=7;}
						break;
					case 11:while(k<=335){
							cout<<k-305<<" ";
							k+=7;}
						break;
					case 12:while(k<=366){
							cout<<k-335<<" ";
							k+=7;}
				
	
			}
		}
	}
	return 0;
}
	






















}
