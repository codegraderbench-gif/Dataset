#include<simplecpp>
main_program{
	float a,b,c,d;
	cin >> a >> b >> c >> d;
	char command;
	cin>> command;
	if (command =='A'){
           cout<< fixed;
	   cout.precision(3); 
	   cout<< a+c <<" "<<b+d<<endl;}
	else if (command == 'S'){
		cout<< fixed;
                cout.precision(3);

		cout<< a-c << " "<< b-d<<endl;
                	}
	else if (command == 'M'){
		cout<< fixed;
                cout.precision(3);
 
		cout<< a*c - b*d << " "<< a*d+b*c<<endl;
         	}
	else if (command == 'D'){
		cout<< fixed;
                cout.precision(3);
 
    		cout<<(a*c+b*d)/(c*c+d*d) << " "<<(b*c-a*d)/(c*c+d*d)<<endl;
	}
}

