#include<simplecpp>
main_program{
	int n;
	cin >> n;
	int i=1, count =1;
	float  nextime, record;
	
	cin >> nextime;
	record = nextime;
	while (i<=n-1){
		cin >> nextime;
		if (nextime<record){ record = nextime;
		count = count+1;}
		i=i+1;
	}
	cout << count;
}
		
