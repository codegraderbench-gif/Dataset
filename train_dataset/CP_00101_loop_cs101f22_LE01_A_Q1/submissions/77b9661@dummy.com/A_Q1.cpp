#include<simplecpp>
main_program
{
 double x; 
 cin >> x;
 double a; 
 cin>>a;
 cout << fixed;      // uses fixed floating point representation
cout.precision(6);  // print six digits after the decimal point
 double s=0, t=x; 
 int n; cin>>n;
 int k=1;
for(; k<=n; k++)
{
 s = s + t;
 t = - t * x * x/(2*k)/(2*k+1);

}
 double z=(abs(exp(a)- sin (a))/ abs(sin(a)));
 
 cout << s << abs(t) << abs(a) ;
 
 cout <<endl<<sin(x)<< endl<< sin(a);
}