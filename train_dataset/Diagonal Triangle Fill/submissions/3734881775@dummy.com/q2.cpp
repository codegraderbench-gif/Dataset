#include<simplecpp>
main_program{
	int n;
	int p=1;
	int add=1;
	cin >> n;
	for(int i=n; i>0; i--){
		int q=p;
		int sum=add;
		for(int j=i; j>0; j--){
			if(q<10){
			cout << "0" << q << " " ;}
			else cout << q << " ";
			q = q + sum;
			sum++;}
		cout << endl;
		add++;
		p = p+add;
	}
}
