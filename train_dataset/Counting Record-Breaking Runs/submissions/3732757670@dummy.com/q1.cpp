#include <simplecpp>

main_program{
	int n;
	float currentRecord = 0;
	float goldTime;
	int records = 0;
	cin >> n;
	cin >> currentRecord;
	records++;
	repeat(n-1){
		cin >> goldTime;
		if(goldTime < currentRecord){
			records++;
			currentRecord = goldTime;
		}
	}
	cout << records << endl;
}