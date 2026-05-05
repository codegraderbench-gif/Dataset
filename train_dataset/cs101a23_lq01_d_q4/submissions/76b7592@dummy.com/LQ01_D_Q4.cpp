 #include<simplecpp>
 float  my_fmod(float x,float y){
	 int t;
	 t=x/y;
	 float r;
	 r =x -t*y;
	 cout<<fixed;
	 cout.precision(3);
return r;
 }
main_program{
	float x,y;
	cin>>x>>y;
	cout<<my_fmod(x,y)<<endl;
}
