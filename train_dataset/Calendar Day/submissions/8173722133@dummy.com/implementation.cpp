int noOfDays(int m){
	int d;
	if (m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12)
	d=31;
	
	if (m==2)
	d=28;
	
	if (m==4 || m==6 || m==9 || m==11)
	d=30;
	
return d;
}

int oneWeekLater(int d, int m){
	if (d>=1 && d<=21)
		d=d+7;
	else if (d>21 && d<=31)
		{d=d+7-noOfDays(m);
		if (d==0)
		d=d+1;}
return d;
}
		