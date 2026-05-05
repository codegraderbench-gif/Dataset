#include<simplecpp>
main_program{
int n,r;
long double a=1;
int j = 0;
cin >> n >> r;
while(j<r){
	a = a*(n-j)/(r-j);
	j++;
}
cout << a;
}
