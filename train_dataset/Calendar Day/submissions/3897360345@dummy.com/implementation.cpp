int noOfDays(int m)
{
	if(m == 2)
		return 28;
	if(m == 4 || m == 6 || m == 9 || m == 11)
		return 30;
	else
		return 31;
}

int oneWeekLater(int d, int m)
{
	int numD = noOfDays(m);
	int diff = numD - d;
	if(diff >= 7)
		return (d += 7);
	else
		return (7 - diff);
}