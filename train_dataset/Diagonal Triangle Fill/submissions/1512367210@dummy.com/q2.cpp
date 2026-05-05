#include<simplecpp>
void z(int n){
	if (n < 10) cout<<"0"<<n<<" ";
	else cout << n << " ";}
main_program{
	int n;
	cin >> n;
	int idiff = 1;
	int j=1;
	int i;
	int diff;
	int rwidth = n;
	repeat(n){
		i = j;
		diff = idiff;
		repeat(rwidth){
			z(i);
			i += diff;
			diff++;}
		cout<<endl;
		idiff++;
		j += idiff;
		rwidth--;}
}
			

