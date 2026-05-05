#include<simplecpp>
main_program{
	int n;
	float time;
	float min = 1000;
	int count = 0;
	cin >> n;
	repeat(n){
		cin >> time;
		if(time < min){
			min = time;
			count++;}
	}
	cout<< count;
}


