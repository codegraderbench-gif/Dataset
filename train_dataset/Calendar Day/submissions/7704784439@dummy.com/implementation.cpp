int noOfDays(int m){
	if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12) return 31;
	else if(m==4 || m==6 || m==9 || m==11) return 30;
	else return 28;
}

int oneWeekLater(int d, int m){
	int t= noOfDays(m);
	if(t==31){
		if(d<25) return d+7;
		else return d-24;
		}
	else if(t==30){
		if(d<24) return d+7;
		else return d-23;
		}
	else if(t==28){
		if(d<22) return d+7;
		else return d-21;
		}
}