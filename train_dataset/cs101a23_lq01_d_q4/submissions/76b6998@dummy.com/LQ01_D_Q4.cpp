#include<simplecpp>
float my_fmod(float x,float y){
	float temp, k,t=0;
        while(k>=0){
		temp=k;
		k= x-(t*y);
		t++;
	}
return temp;
}
main_program{
float x,y;
cin>>x>>y;
cout<<fixed;
cout.precision(3);
cout<<my_fmod(x,y);


}
