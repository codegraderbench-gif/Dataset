#include<simplecpp>
#include<vector>

main_program{

	long int n;
	cin >> n;
	vector<int> v1;
	int i = 0;
	while(n>0){
		v1.push_back(n%10);
		n /= 10;
		i++;
	}
	bool x = 1;
	for(int j =0; j<i; j++){
		if(v1[j] != v1[i-1-j]){
			x = 0;
		}
	}
	cout << x;
}
