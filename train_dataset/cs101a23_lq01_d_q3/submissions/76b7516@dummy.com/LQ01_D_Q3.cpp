#include<simplecpp>
main_program{
	float real1,ans1,ans2, imag1, real2, imag2;
	char c;
	cin>>real1>>imag1>>real2>>imag2>>c;
	if(c=='A')
	{
		ans1= real1+real2;
                ans2=imag1 + imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<ans1<<" "<<ans2;
	}
        else if(c=='S')
	{
		ans1=real1-real2;
		ans2=imag1-imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<ans1<<" "<<ans2;
	}
        else if(c=='M')
	{
		ans1=(real1*real2)-(imag1*imag2);
		ans2=(real1*imag2)+(imag1*real2);
		cout<<fixed;
		cout.precision(3);
		cout<<ans1<<" "<<ans2;
	}
	else if(c=='D')
	{
          ans1=(real1*real2 + imag1*imag2)/(real2*real2 + imag2*imag2);
	  ans2=(imag1*real2-imag2*real1)/(real2*real2 + imag2*imag2);
	  cout<<fixed;
	  cout.precision(3);
	  cout<<ans1<<" "<<ans2;
	}
}

	


