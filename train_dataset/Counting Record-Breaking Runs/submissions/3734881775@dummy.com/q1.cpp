#include<simplecpp>
main_program{
	int n;
	cin >> n;
	float num, min;
	cin >> min;
	int count=1;
	for(int i=1; i<=n-1; i++){
		cin >> num;
		if(num<min){
		min = num;
		count++;}
	}
	cout << count << endl;
}
