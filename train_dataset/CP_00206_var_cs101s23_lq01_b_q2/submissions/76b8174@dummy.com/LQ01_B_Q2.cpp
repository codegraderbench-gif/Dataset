#include<simplecpp>
main_program{
 int a,b,c,d; cin >> a>>b>>c>>d;
 if(a>=1 && a<=100 && b>=1 && b<=100 && c>=1 && c<=100 && d>=1 && d<=100){
	 float x=((a*d*1.0)+(b*c*1.0))/(b*d*1.0);
	  cout <<x;
 }

}
