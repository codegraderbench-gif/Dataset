#include<simplecpp>
main_program{
	int N, d;
	cin>>N;
	cin>>d;
	if(((N%4==0) && (N%100!=0)) || ((N%4==0) && (N%400==0))){
		cout<<"l";
	}
	else{cout<<"n";}
}

