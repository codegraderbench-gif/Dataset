#include <simplecpp>
main_program{
	char gen, prog; int year; string hostel;
	cin >> gen >> prog >> year;
	if (gen=='F'){
		if (prog=='B'){hostel="H1";}
		else {hostel="H2";}
	}
	else{
		if (prog=='B'){
			if (year<3){hostel="H3";}
			else {hostel="H4";}
		}
		else{hostel="H5";}
	}
	cout<<hostel<<endl;

}
