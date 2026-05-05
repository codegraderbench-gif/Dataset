#include<simplecpp>
main_program
{
     float	real1, imag1, real2, imag2;
     char x;
     cin>>real1>>imag1>>real2>>imag2>>x;
     
      if(x=='A')
      {
	      cout << fixed;       // uses fixed floating point representation

              cout.precision(3); // print two digits after the decimal point.
               
	      cout<<real1+real2<<" "<<imag1+imag2;
      }
      else if(x=='S')
      {
	      cout << fixed;       // uses fixed floating point representation

              cout.precision(3); // print two digits after the decimal point.

              cout<<real1-real2<<" "<<imag1-imag2;
      }

       else if(x=='M')
       {      
	      cout << fixed;       // uses fixed floating point representation

              cout.precision(3); // print two digits after the decimal point.

              cout<<(real1*real2)-(imag1*imag2)<<" "<<(real1*imag2)+(imag1*real2);
       }

       else if(x=='D')
       {      
              cout << fixed;       // uses fixed floating point representation

              cout.precision(3); // print two digits after the decimal point.


	      cout<<((real1*real2)+(imag1*imag2))/((real2*real2)+(imag2*imag2))<<" "<<-((real1*imag2)-(imag1*real2))/((real2*real2)+(imag2*imag2));
       }
}
     






