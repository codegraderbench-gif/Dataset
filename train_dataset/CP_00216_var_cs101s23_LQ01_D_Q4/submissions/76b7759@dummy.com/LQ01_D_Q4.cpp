#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	while((N%100==0)&&(N%400==0)){
	if(d==1){cout<<"Month 1:7 14 21 28"<<endl<<"Month 2:4 11 18 25"<<endl<<"Month 3:3 10 17 24 31"<<endl<<"Month 4:7 14 21 28"<<endl<<"Month 5:5 12 19 26"<<endl<<"Month 6:2 9 16 23 30"<<endl<<"Month 7:7 14 21 28"<<endl<<"Month 8:4 11 18 25"<<endl<<"Month 9:1 8 15 22 29"<<endl<<"Month 10:6 13 20 27"<<endl<<"Month 11:3 10 17 24"<<endl<<"Month 12:1 8 15 22 29";}
	if(d==2){cout<<"Month 1:6 13 20 27"<<endl<<"Month 2:3 10 17 24"<<endl<<"Month 3:2 9 16 23 30"<<endl<<"Month 4:6 13 20 27"<<endl<<"Month 5:4 11 18 25"<<endl<<"Month 6:1 8 15 22 29"<<endl<<"Month 7:6 13 20 27"<<endl<<"Month 8:3 10 17 24 31"<<endl<<"Month 9:7 14 21 28"<<endl<<"Month 10:5 12 19 26"<<endl<<"Month 11:2 9 16 23 30"<<endl<<"Month 12:7 14 21 28";}
	if(d==3){cout<<"Month 1:5 12 19 26"<<endl<<"Month 2:2 9 16 23"<<endl<<"Month 3:1 8 15 22 29"<<endl<<"Month 4:5 12 19 26"<<endl<<"Month 5:3 10 17 24 31"<<endl<<"Month 6:7 14 21 28"<<endl<<"Month 7:5 12 19 26"<<endl<<"Month 8:2 9 16 23 30"<<endl<<"Month 9:6 13 20 27"<<endl<<"Month 10:4 11 18 25"<<endl<<"Month 11:1 8 16 22 29"<<endl<<"Month 12:6 13 20 27";}
	if(d==4){cout<<"Month 1:5 12 19 26"<<endl<<"Month 2:1 8 15 22 28"<<endl<<"Month 3:7 14 21 28"<<endl<<"Month 4:4 11 18 25"<<endl<<"Month 5:2 9 16 23 30"<<endl<<"Month 6:6 13 20 27"<<endl<<"Month 7:4 11 18 25"<<endl<<"Month 8:1 8 15 22 29"<<endl<<"Month 9:5 12 19 26"<<endl<<"Month 10:3 10 17 24 31"<<endl<<"Month 11:7 15 21 28"<<endl<<"Month 12:5 12 19 26";}
