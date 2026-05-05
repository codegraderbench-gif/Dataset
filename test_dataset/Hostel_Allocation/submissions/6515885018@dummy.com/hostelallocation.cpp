#include<simplecpp>
int main(){
	char gender; char prog; int year;
	cin>>gender>>prog>>year;
	int hostel;
	if (gender=='F'){
		if (prog=='B'){
			hostel=1;
		}
		else if (prog=='M'){
			hostel=2;
		}
	}
	else if (gender=='M'){
		if (prog=='M'){
			hostel=5;
		}
		else if (prog=='B'){
			if (year==1 || year ==2){
				hostel=3;
			}
			else if (year==3 || year==4){
				hostel=4;
			}
		}
	}
	cout<<"H"<<hostel;
}