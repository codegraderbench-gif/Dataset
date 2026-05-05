#include<simplecpp>
main_program {
	char Gender, Programme;
	int year;
	cin>>Gender>>Programme>>year;
	if (Gender=='F'){
		if (Programme=='B'){
			cout<<"H1"<<endl;
		}
		else if (Programme=='M'){
			cout<<"H2"<<endl;
		}
	}
	else if (Gender=='M'){
		if (Programme=='B'){
			if (year==1 || year==2) cout<<"H3"<<endl;
			else if (year==3 || year==4) cout<<"H4"<<endl;
		}
		else if (Programme=='M') cout<<"H5"<<endl;
	}
}
