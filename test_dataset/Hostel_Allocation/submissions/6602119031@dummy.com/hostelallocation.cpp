#include<simplecpp>
main_program{
	char gen,prog,year;
	cin>>gen>>prog>>year;
	if(gen=='F'){
		if(prog=='B')cout<<"H1";
		else cout<<"H2";
	}
	else{
		if(prog=='B'){
			if(year=='1'||year=='2')cout<<"H3";
			else cout<<"H4";
		}
		else cout<<"H5";
	}
}

