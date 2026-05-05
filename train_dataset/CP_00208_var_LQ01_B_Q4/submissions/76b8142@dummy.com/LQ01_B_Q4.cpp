#include<simplecpp>

main_program{
	long double a , n ,r ,b,c;
	cin>>n>>r;
	if(r<(n-r)){
	a =1;
	b = 1;
	repeat(r){
		c = n/b;
		a*=c;
		n--;
		b++;
			
	}}
	else{
	r = n-r;
	a =1;
        b = 1;
        repeat(r){
                c = n/b;
                a*=c;
                n--;
                b++;

	}}
	cout<<a<<endl;
}
