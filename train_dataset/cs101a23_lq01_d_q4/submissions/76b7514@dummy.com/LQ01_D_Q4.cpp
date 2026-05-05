#include<simplecpp>
main_program{
	float x,y;
	cin>> x>> y;
	cout<<fixed;
	cout.precision(3);
	cout<< fmod(x,y)<<endl;
}
		float fmod(int m, int n){
			float modulo=0.0;
			while(modulo>=0.0){
				modulo= m-n;
				m= modulo;
			}
			return modulo;
		}


