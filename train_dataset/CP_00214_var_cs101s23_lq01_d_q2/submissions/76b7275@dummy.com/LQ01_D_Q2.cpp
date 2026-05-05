#include<simplecpp>
main_program{
	float a, b ,sum;
	cin>>a;
	cin>>b;
       
	if( (a==-10 || a > -10)  &&  (b==10 || b< 10)) {
	sum=( a*a*a*a*a -3*a*a*a*a*b+  4 *a*a*b*b*b -5*a*b*b*b*b+ b*b*b*b*b)/(a-b);
		cout << sum ;
	}
	else if (a==b) {
		cout<<" wrong input";

}
else
cout<< "wrong input";
}
