#include<simplecpp>
main_program{
float real1,imag1,real2,imag2;
char c;
cin>>real1;
cout<<" ";
cin>>imag1;
cout<<" ";
cin>>real2;
cout<<" ";
cin>>imag2;
cout<<" ";
cin>>c;
cout<<endl;
         if(c=='A'){
	cout << fixed;
        cout.precision(3);	 
	cout<<real1+real2<<" "<<imag1+imag2<<endl;
	 }
	 else{if(c=='M'){
         cout << fixed;
         cout.precision(3);
	 cout<<(real1*real2 -imag1*imag2)<<" "<<(real1*imag2 + real2*imag1);
	 }
	 else{
	 if(c=='S'){
	  cout << fixed;
        cout.precision(3);
        cout<<real1-real2<<" "<<imag1-imag2<<endl;
         }
	 else{
	 if(c=='D'){
          cout << fixed;
        cout.precision(3);
        cout<<(real1*real2 +imag1*imag2)/(real2*real2 +imag2*imag2)<<" "<<(-1*real1*imag2 + real2*imag1)/(real2*real2 +imag2*imag2);

         }

	 }

	 }
	 }
	 }
         
