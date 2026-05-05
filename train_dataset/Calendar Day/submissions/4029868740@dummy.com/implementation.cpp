#include<simplecpp>

int noOfDays(int n){
	if(n==1 || n==3 || n==5 || n==7 || n==8 || n==10 || n==12){
		return 31;

	}
	else if(n==2){
		return 28;}
	else{
		return 30;}
}
int oneWeekLater(int m, int n){
	p=noOfDays(n);
	if(p==31){
		if(m+7<=31)
			return m+7;
		else{
			int r=31-m;
			int p=7-r+1;
			return p;
		}
	else if(p==28){
		if(m+7<=28)
			return m+7;
		else{
			int r=28-m;
                        int p=7-r+1;
                        return p;}}
	else{
		if(m+7<=30)
                        return m+7;
                else{
                        int r=30-m;
                        int p=7-r+1;
                        return p;

	}
	}
}
}
main_program{
	int n;
	cin>>n;
	cout<<oneWeekLater(n);
}
