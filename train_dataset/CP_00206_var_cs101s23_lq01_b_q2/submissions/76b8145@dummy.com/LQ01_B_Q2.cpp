//Gokula
#include <simplecpp>
main_program{
	int a,b,c,d;
	cin>>a>>b>>c>>d;
	if  (((a>=1)&&(a<=100))&&((b>=1)&&(b<=100))&&((c>=1)&&(c<=100))&&((d>=1)&&(d<=100))){
		float result = (1.0 * ((a*d) + (b*c))) / (b*d);
		cout<<result;
	}
}
