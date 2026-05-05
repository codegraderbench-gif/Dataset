#include<simplecpp>
main_program{
	int year,d,x,Month;
	cin>>year;
	cin>>d;
	if(year%4!=0){
		x=8-d;
		cout<<"Month 1: ";
		while(x<=31){
			cout<<x<<" ";
			x=x+7;
		}

		cout<<"\nMonth 2: ";
		while(x>31 && x<=59){
			cout<<x-31<<" ";
		}
	}

}


