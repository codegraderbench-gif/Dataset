#include <simplecpp>

int noOfDays(int m){
	int d;
	if (m<=7){
		if (m==2) d=28;
		else if (m%2==0) d=30;
		else d=31;}
	else{
		if (m%2==0) d=31;
		else d=30;}
	return d;
}	

int oneWeekLater(int d,int m){
	d=d+7;
	int no=noOfDays(m);
	if (d>no){
		m+=1;
		d=d-no;}
	return d;
}	
