#include<simplecpp>
main_program{
	char gender;
	char programme;
	int year;
	cin>>gender;
	cin>>programme;
	cin>>year;
	string hostel;
	if(gender=='F'){
		if(programme=='B'){
			hostel="H1";
		}
		if(programme=='M'){
			hostel="H2";
		}
	}

	if(gender=='M'){
		if(programme=='B'){
			if(year==1 || year==2){
				hostel="H3";
			}
			if(year==3 || year==4){
				hostel="H4";
			}
		}
		if(programme=='M'){
			hostel="H5";
		}
	}

	cout<<hostel;
}
