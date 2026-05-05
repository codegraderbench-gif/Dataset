#include<simplecpp>
main_program{
float real1, image1,real2,image2;
char command;
cin>>real1>>image1>>real2>>image2>>command;



if(command=='A'){cout<<fixed;
	cout.precision(3);
	cout<< (real1+real2)<<' ' <<(image1+image2);
		}

else if(command=='S') {cout<<fixed;
	   cout.precision(3);
       	cout<< real1-real2<<' '<< image1-image2 ;
		}
else if(command=='M') {cout<<fixed;
	cout.precision(3);
	cout<< (real1*real2)-(image1*image2)<<' '<<(real1*image2)+ (real2*image1);
	          }
else if (command == 'D') {cout<<fixed;
	cout.precision(3);
	cout<<((real1*real2)+(image1*image2))/((real2*real2) +( image2*image2))<<' '<<( (real2*image1)- (real1*image2))/((real2*real2)+(image2*image2));
}



}	
