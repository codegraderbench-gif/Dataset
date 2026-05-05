#include <simplecpp>
main_program{float r1,i1,r2,i2;char o;
	cin >> r1 >> i1 >> r2 >> i2>>o;float s1,s2;
	switch(o)
	{ case 'A':s1=r1+r2;s2=i1+i2;
		cout <<fixed;
		cout.precision(3);
		cout << s1<< " "  <<s2;
		break;
	case 'S':s1=r1-r2;s2=i1-i2;	
		 cout <<fixed;
                cout.precision(3);
                cout << s1<< " "  <<s2;
                break;  
        case 'M': s1=(r1*r2)-(i1*i2);
		  s2=(r1*i2)+(r2*i1);
		  cout <<fixed;
                cout.precision(3);
                cout << s1<< " " <<s2;
                break;
	case 'D': s1=((r1*r2)+(i1*i2))/(r2*r2+i2*i2);
		  s2=((r2*i1)-(r1*i2))/(r2*r2+i2*i2);
		  cout <<fixed; cout.precision(3);
                cout << s1<< " "  <<s2;
                break;
	}}
