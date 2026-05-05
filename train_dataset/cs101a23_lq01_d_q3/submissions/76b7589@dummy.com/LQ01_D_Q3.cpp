#include<simplecpp>
main_program{
	float a,b,c,d;
	char i;
	cin>>a>>b>>c>>d>>i;
	        cout<<fixed;
        cout.precision(3);
	float p,q;
	switch(i)
	{
       		case 'A' : p=a+c;
                           q=b+d;
                           break;
                case 'S' :p=a-c;
                          q=b-d;
                        break;
                case 'M': p=a*c-b*d;
                          q=a*d+b*c;
                        break;
                case 'D' : p=(a*c+b*d)/(sqrt(c*c+d*d));
                           q=(b*c-a*d)/(sqrt(c*c+d*d));
                        break;

        }
	cout<<p<<" "<<q;
}



