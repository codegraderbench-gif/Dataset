#include <simplecpp>
main_program {

      double y;
      cin>>y;
      double x=0;
      while(y-sin(x)>0.00000001) {x=(-sin(x)+x*cos(x)+y)/cos(x);}
      cout<<fixed;
	cout.precision(3);
        cout<<x; }
