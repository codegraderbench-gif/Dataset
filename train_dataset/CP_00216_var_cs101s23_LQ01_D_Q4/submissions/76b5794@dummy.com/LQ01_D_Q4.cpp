#include<simplecpp>
main_program{
	int n,d,sum=0;
	cin>>n>>d;
	//if(n%100==0){
		//if(n%400==0){
			for(int i=1; i<=12; ++i){
				cout<<"Month"<<i<<":";
				for(int j=1; j<=4; ++j){
					sum = d;
					d = d+7;
				  	cout<<sum<<" ";
				}
				cout<<endl;
			}
}

