#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	if(N%100==0){
		if(N%400==0){
			cout<<"Month 1:"<<" ";
			int x=d;
			while(x<=31){
				cout<<d<<" ";
				x=x+7;
				cout<<x<<" ";
			}
			x=d;
			cout<<"Month 2:"<<" ";
		        while(x<=29){
				cout<<d<<" ";
				x=x+7;
				cout<<x<<" ";
			}
                        x=d;int i=3;
			repeat(10){
                        while(x<=30){
			cout<<"Month "<<i<<":"<<" ";
			cout<<d<<" ";
			x=x+7;
			cout<<x<<" ";
			i++;
			}
		}}}}
