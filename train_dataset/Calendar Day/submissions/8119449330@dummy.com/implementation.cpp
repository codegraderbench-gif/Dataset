#include <simplecpp>

int noOfDays(int m){

	int days;
	if(m==4 || m==6 || m==9 || m==11)
	{
		days = 30;
	}

	else if(m==2)
	{
		days = 28;
	}

	else
	{
		days = 31;
	}
	return days;
}

int oneWeekLater(int d,int m){

	int dayofmonth , daysinmonth;

	daysinmonth = noOfDays(m);
	dayofmonth = d+7;

	if(dayofmonth>daysinmonth)
		{
			dayofmonth = 7 - (daysinmonth - d);
		}

	return dayofmonth;
}
	

