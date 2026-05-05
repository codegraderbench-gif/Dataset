#include<simplecpp>
main_program{
	int N, day;
	int date =1;
	
	int Mon = 1; int Tue = 2; int Wed = 3; int Thur = 4; int Fri = 5; int Sat = 6; 
	 int Sun = 7;
	
	cin >> N >> day;
	
	if( N%4 ==0 && N%400 == 0)
	{
	cout << "Month 1:";
	date = date + (7 -day);
		while(date <= 31)
		{
		cout << date<<" ";
		date = date + 7;
		}
		
		
			day = 31 - date +1;
			date =1;
		
		cout <<"Month 2:";
		date = date + (7 - day);
		while( date <= 28)
		{
		cout << date << " ";
		date = date + 7;
		}
	
		day = 28 - date + 1;
		date = 1;
		
		cout<<"Month 3:"
		date = date + (7 - day);
		while(date<=31)
		{
		cout << date << " ";
		date = date + 7;
		}
		
		
		repeat(9){
		int i =4;
		cout <<"Month" << i <<":";
		date = date + ( 7 -day);
		while(if i%2 == 0 date <= 30
		else date <=30)
			
	
