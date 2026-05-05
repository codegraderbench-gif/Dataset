int noOfDays(int n)
{
	if (n>0 && n<=12){
		if (n==1 || n==3||n==5||n==7||n==8||n==10||n==12){
			n=31;}
		else if(n==4||n==6||n==9||n==11){
			n=30;}
		else
			n=28;
	}
	return n;}
int oneWeekLater(int m, int n)
{
	m=m+7;
	if ((n==1 || n==3||n==5||n==7||n==8||n==10||n==12) && m<31){
		return (m,n);}
	else if ((n==1 || n==3||n==5||n==7||n==8||n==10||n==12) && m>31){
		m=m-31;
		n=n+1;
		if (n>12){
			n=n-12;
			return (m,n);}
		else
			return (m,n);}
	else if ((n==4||n==6||n==9||n==11)&& m<30){
		return (m,n);}
	else if ((n==4||n==6||n==9||n==11) && m>30){
		m=m-30;
		n=n+1;
		return (m,n);}
	else if (n ==2 && m>28){
		m=m-28;
		n=n+1;
		return (m,n);}
	else if (n==2 && m<28){
		return (m,n);}
}