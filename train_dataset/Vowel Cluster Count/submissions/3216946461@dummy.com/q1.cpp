#include<simplecpp>

main_program{
	int n, x=0, vcluster=0;
	char vow;
	cin >>  n;
	for(int i=0; i<n; i++){
		cin >>  vow;
		if (vow =='a' || vow == 'e' || vow == 'i' || vow == 'o' || vow == 'u') x=1;
		else if(x==1){
			vcluster++;
			x=0;
		}
	}
	cout << vcluster << endl;
}
