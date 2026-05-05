#include<simplecpp>
main_program{
int year,jan,n;
cin>>year>>jan;
cout<<"Month 1: ";
n=8-jan;
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 2: ";
if(year%4 !=0){
	while(n<=28){
		cout<<n<<" ";
		n=n+7;
		}
		n=n-28;
		}
else if (year%10!=0 || year%100!=0){
	while(n<=29){
		cout<<n<<" ";
		n=n+7;
		}
		n=n-29;
		}
	
else if (year%10==0 && year%100==0){
	if (year%400!=0){
		while(n<=28){
		cout<<n<<" ";
		n=n+7;
		}
		n=n-28;
		}
	else {
		while(n<=29){
		cout<<n<<" ";
		n=n+7;
		}
		n=n-29;
		}
		}
cout<<endl<<"Month 3: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 4: ";
while(n<=30){
	cout<<n<<" ";
	n=n+7;
	}
n=n-30;
cout<<endl<<"Month 5: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 6: ";
while(n<=30){
	cout<<n<<" ";
	n=n+7;
	}
n=n-30;
cout<<endl<<"Month 7: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 8: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 9: ";
while(n<=30){
	cout<<n<<" ";
	n=n+7;
	}
n=n-30;
cout<<endl<<"Month 10: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
n=n-31;
cout<<endl<<"Month 11: ";
while(n<=30){
	cout<<n<<" ";
	n=n+7;
	}
n=n-30;
cout<<endl<<"Month 12: ";
while(n<=31){
	cout<<n<<" ";
	n=n+7;
	}
}

		
		
	
	



