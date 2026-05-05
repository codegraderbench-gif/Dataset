#include<simplecpp>
main_program{
	int N,d,k=0,e=0;
	cin>>N>>d;
	while(d>7){
		d-=7;
	}
		cout<<"Month 1: ";
	for(int i=8-d;i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 2: ";
	if(N%4==0){
		if(N%100==0){
			if(N%400==0)
				e=29;
			else
				e=28;
		}
		else
			e=29;
	}
	else e=28;
	for(int i=7-(31-k);i<=e;i+=7){
		cout<<i<<" ";
		k=i;
	}
	
	cout<<"\n"<<"Month 3: ";
	for(int i=7-(e-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 4: ";
	for(int i=7-(31-k);i<=30;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 5: ";
	for(int i=7-(30-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 6: ";
	for(int i=7-(31-k);i<=30;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 7: ";
	for(int i=7-(30-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 8: ";
	for(int i=7-(31-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 9: ";
	for(int i=7-(31-k);i<=30;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 10: ";
	for(int i=7-(30-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 11: ";
	for(int i=7-(31-k);i<=30;i+=7){
		cout<<i<<" ";
		k=i;
	}
	cout<<"\n"<<"Month 12: ";
	for(int i=7-(30-k);i<=31;i+=7){
		cout<<i<<" ";
		k=i;
	}
}
