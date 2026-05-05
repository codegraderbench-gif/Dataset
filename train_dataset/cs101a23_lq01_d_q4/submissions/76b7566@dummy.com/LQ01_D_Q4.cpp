#include<simplecpp>

	float my_fmod(float x, float y);
	
	
	
	main_program{
		float m, n;
		cin>>m>>n;
		cout<<fixed;
		cout.precision(3);
		cout<<my_fmod(m, n)<<endl;

	}



float	 my_fmod(float x, float y){
//		float x, y;
		 cin>>x>>y;
		int t=1;
		float r;
		while(x-t*y>=0){
			r=x-t*y;
			t++;}
		return r;
	}




