#include<simplecpp>
main_program{
	int a,b;
	cin>>a;
	cin>>b;
	int x=a;
	int y=a;
	int z=a;
		while(x<=b && x>=a){
		   while(y<=b && y>=a){
		      while(z<=b && z>=a){
		      if (x*x+y*y ==z*z){
			      cout<<x<<" "<<y<<" "<<z;
		               z++;}
		      else{z++;}
		      }
		      y++;
		   }
		    x++;
		}
}
