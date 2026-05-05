#include<simplecpp>
main_program{
	float a,b,c,d;
	char p ,A,S,M,D;
	cin>>a>>b>>c>>d>>p;
	if(p==A) cout<<a+c<<" "<< b+d<<endl;
	else if ( p==S) cout<< a-c<<" "<< b-d<<endl;
	else if (p==M) cout<< a*c-c*d<<" "<< a*d-b*c<<endl;
	else if (p==D) cout<< (a*c-b*d)/(c*c+d*d)<<" "<< (b*c-a*d)/(c*c+d*d);
}
