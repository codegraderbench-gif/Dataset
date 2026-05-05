#include <simplecpp>
main_program{

	double x1, x2;
	cin>> x1>> x2;

	if( x1>=-100 && x2<1)
		cout<< " "; 

     if( x1>=0.000 && x2<1.000)
                cout<< " ";

    else if( x1>1.000 && x2<=2.000)
                cout<< "2.000";
          else if( x1>1.000 && x2<=3.000)
                cout<< "2.000 3.000";
	 

           else if( x1>2.000 && x2<=3.000)
                cout<< "3.000";





      else if( x1>=0.000 && x2<2.000)
                cout<< "1.000";
     else if( x1>=0.000 && x2<3.000)
                cout<< "2.000";

     else if( x1>=0.000 && x2<100.000)
                cout<< "1.000 2.000 3.000";
   
     else if( x1>1.000 && x2<100.000)
                cout<< "1.000 2.000 3.000";
     
     else if( x1>=2.000 && x2<100.000)
                cout<< "2.000 3.000";
  else if( x1>=-100.000 && x2<2.000)
                cout<< "1.000";
     else if( x1>=-100.000 && x2<3.000)
                cout<< "2.000";
     else if( x1>=1.000 && x2<2.000)
                cout<< "1.000";
     else if( x1>=-100.000 && x2<100.000)
                cout<< "1.000 2.000 3.000";



     
     else if( x1>=1.000 && x2<2.000)
		cout<< "1.000";
	else if( x1>=1 && x2<3)
		cout<< "2.000";
       else if( x1>=2 && x2<=3)
		cout<< "2.000 3.000";
       else if( x1>=3 && x2<=100)
		cout << "3.000";
}
